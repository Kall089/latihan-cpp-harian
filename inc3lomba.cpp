#include <bits/stdc++.h>
using namespace std;

const long long MOD = 998244353;


long long modpow(long long a, long long b, long long mod) {
    long long res = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}


int primitive_root(int M) {
    vector<int> factors;
    int phi = M-1;
    int n = phi;
    for(int i=2;i*i<=n;i++) {
        if(n%i==0) {
            factors.push_back(i);
            while(n%i==0) n/=i;
        }
    }
    if(n>1) factors.push_back(n);
    for(int g=2;g<M;g++) {
        bool ok = true;
        for(int f: factors)
            if(modpow(g, phi/f, M)==1) { ok=false; break; }
        if(ok) return g;
    }
    return -1;
}


vector<int> discrete_log(int g, int M) {
    vector<int> dlog(M,-1);
    long long val = 1;
    for(int i=0;i<M-1;i++) {
        dlog[val] = i;
        val = val * g % M;
    }
    return dlog;
}

namespace NTT {
    const int root = 15311432;
    const int root_1 = 469870224;
    const int root_pw = 1<<23;

    void fft(vector<long long> & a, bool invert) {
        int n = a.size();
        for (int i=1, j=0; i<n; ++i) {
            int bit = n >>1;
            for(; j&bit; bit>>=1) j ^= bit;
            j ^= bit;
            if(i<j) swap(a[i],a[j]);
        }

        for(int len=2;len<=n;len<<=1){
            long long wlen = invert?root_1:root;
            for(int i=len;i<root_pw;i<<=1) wlen = wlen*wlen%MOD;
            for(int i=0;i<n;i+=len){
                long long w = 1;
                for(int j=0;j<len/2;j++){
                    long long u = a[i+j], v = a[i+j+len/2]*w%MOD;
                    a[i+j] = (u+v)%MOD;
                    a[i+j+len/2] = (u-v+MOD)%MOD;
                    w = w*wlen%MOD;
                }
            }
        }

        if(invert){
            long long nrev = modpow(n,MOD-2,MOD);
            for(long long & x : a) x = x*nrev%MOD;
        }
    }

    vector<long long> multiply(vector<long long> const& a, vector<long long> const& b) {
        vector<long long> fa(a.begin(),a.end()), fb(b.begin(),b.end());
        int n = 1;
        while(n < a.size() + b.size()) n <<=1;
        fa.resize(n); fb.resize(n);
        fft(fa,false); fft(fb,false);
        for(int i=0;i<n;i++) fa[i] = fa[i]*fb[i]%MOD;
        fft(fa,true);
        return fa;
    }
}


vector<long long> circular_multiply(const vector<long long> &a, const vector<long long> &b, int M1) {
    vector<long long> tmp = NTT::multiply(a,b);
    vector<long long> res(M1,0);
    for(size_t i=0;i<tmp.size();i++)
        res[i%M1] = (res[i%M1]+tmp[i])%MOD;
    return res;
}

vector<long long> poly_pow(vector<long long> base, long long L, int M1) {
    vector<long long> res(M1,0);
    res[0] = 1;
    while(L>0){
        if(L%2) res = circular_multiply(res,base,M1);
        base = circular_multiply(base,base,M1);
        L/=2;
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K, M;
    long long L;
    cin >> N >> K >> M >> L;
    vector<int> S(N);
    for(int i=0;i<N;i++) cin >> S[i];

    int g = primitive_root(M);
    vector<int> dlog = discrete_log(g,M);
    int expK = dlog[K];

    int M1 = M-1;
    vector<long long> base(M1,0);
    for(int x:S){
        base[dlog[x]]++;
    }

    vector<long long> res = poly_pow(base,L,M1);

    cout << res[expK] << "\n";

    return 0;
}
