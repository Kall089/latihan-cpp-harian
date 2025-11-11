#include <bits/stdc++.h>
using namespace std;
using Arr = array<int,16>;


Arr makeLeaf(char t, int v){
    Arr a;
    v %= 16; 
    for(int x=0; x<16; ++x){
        if (t == '+') a[x] = (x + v) % 16;
        else           a[x] = (x ^ v);
    }
    return a;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, Q;
    if(!(cin >> N >> Q)) return 0;

    vector<char> tipe(N);
    vector<int> k(N);
    for(int i=0;i<N;i++){
        cin >> tipe[i] >> k[i];
        k[i] %= 16;
    }

 
    int sz = 1;
    while(sz < N) sz <<= 1;
    vector<Arr> seg(2*sz);

    for(int i=0;i<sz;i++){
        if (i < N) seg[sz + i] = makeLeaf(tipe[i], k[i]);
        else {
 \
            Arr id;
            for(int x=0;x<16;x++) id[x] = x;
            seg[sz + i] = id;
        }
    }

  
    for(int i = sz - 1; i >= 1; --i){
        for(int x=0;x<16;x++){

            seg[i][x] = seg[2*i + 1][ seg[2*i][x] ];
        }
    }

    vector<int> outputs;
    outputs.reserve(Q);

    for(int qi=0; qi<Q; ++qi){
        int indeks, nilai;
        char t;
        cin >> indeks >> t >> nilai;
        indeks--; 

        nilai %= 16;
        tipe[indeks] = t;
        k[indeks] = nilai;


        int pos = sz + indeks;
        seg[pos] = makeLeaf(t, nilai);
        pos /= 2;
        while(pos >= 1){
            for(int x=0;x<16;x++){
                seg[pos][x] = seg[2*pos + 1][ seg[2*pos][x] ];
            }
            pos /= 2;
        }


        outputs.push_back(seg[1][0]);
    }


    for(int v : outputs) cout << v << '\n';
    return 0;
}
