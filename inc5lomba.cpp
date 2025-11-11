#include <bits/stdc++.h>
using namespace std;
using pii = pair<int,int>;
int dr[4] = {-1,1,0,0};
int dc[4] = {0,0,-1,1};

struct Comp {
    int size=0;
    int rmin=INT_MAX, rmax=-1, cmin=INT_MAX, cmax=-1;
    bool valid=false;
    bool isRect=false;
};

int N, M;
vector<string> grid;
inline bool inBounds(int r,int c){ return r>=0 && r<N && c>=0 && c<M; }

vector<int> comp_of; 
vector<int> parent;  
vector<Comp> comps;
int compCount = 0;
int nonRectCount = 0;

int findp(int x){
    while(parent[x]!=x) { parent[x]=parent[parent[x]]; x = parent[x]; }
    return x;
}

void updateCompRectFlag(int id){
    if(!comps[id].valid) return;
    long long h = (long long)(comps[id].rmax - comps[id].rmin + 1);
    long long w = (long long)(comps[id].cmax - comps[id].cmin + 1);
    bool nowRect = (comps[id].size == h*w);
    comps[id].isRect = nowRect;
}

int newCompId(){
    int id = compCount++;
    parent.push_back(id);
    comps.push_back(Comp());
    return id;
}

void mergeRoots(int a, int b){

    a = findp(a); b = findp(b);
    if(a==b) return;
 
    if(comps[a].valid && !comps[a].isRect) nonRectCount--;
    if(comps[b].valid && !comps[b].isRect) nonRectCount--;
    
    parent[b] = a;
    comps[a].valid = true;
    comps[a].size += comps[b].size;
    comps[a].rmin = min(comps[a].rmin, comps[b].rmin);
    comps[a].rmax = max(comps[a].rmax, comps[b].rmax);
    comps[a].cmin = min(comps[a].cmin, comps[b].cmin);
    comps[a].cmax = max(comps[a].cmax, comps[b].cmax);
    updateCompRectFlag(a);
    if(!comps[a].isRect) nonRectCount++;
    comps[b].valid = false; 
}

void buildInitial(){
    comp_of.assign(N*M, -1);
    parent.clear();
    comps.clear();
    compCount = 0;
    nonRectCount = 0;

    vector<char> vis(N*M,0);
    for(int r=0;r<N;r++){
        for(int c=0;c<M;c++){
            if(grid[r][c]=='.' && !vis[r*M+c]){
                // BFS
                int id = newCompId();
                queue<pii>q;
                q.push({r,c});
                vis[r*M+c]=1;
                comp_of[r*M+c] = id;
                comps[id].valid = true;
                comps[id].size = 0;
                comps[id].rmin = comps[id].rmax = r;
                comps[id].cmin = comps[id].cmax = c;
                while(!q.empty()){
                    auto [rr,cc] = q.front(); q.pop();
                    int pos = rr*M + cc;
                    comp_of[pos] = id;
                    comps[id].size++;
                    comps[id].rmin = min(comps[id].rmin, rr);
                    comps[id].rmax = max(comps[id].rmax, rr);
                    comps[id].cmin = min(comps[id].cmin, cc);
                    comps[id].cmax = max(comps[id].cmax, cc);
                    for(int k=0;k<4;k++){
                        int nr = rr + dr[k], nc = cc + dc[k];
                        if(inBounds(nr,nc) && !vis[nr*M+nc] && grid[nr][nc]=='.'){
                            vis[nr*M+nc] = 1;
                            q.push({nr,nc});
                        }
                    }
                }
                updateCompRectFlag(id);
                if(!comps[id].isRect) nonRectCount++;
            }
        }
    }
}

void addDot(int R,int C){
    int pos = R*M + C;

    int id = newCompId();
    comps[id].valid = true;
    comps[id].size = 1;
    comps[id].rmin = comps[id].rmax = R;
    comps[id].cmin = comps[id].cmax = C;
    updateCompRectFlag(id);
    if(!comps[id].isRect) nonRectCount++;
    comp_of[pos] = id;


    int root = findp(id);
    for(int k=0;k<4;k++){
        int nr = R + dr[k], nc = C + dc[k];
        if(!inBounds(nr,nc)) continue;
        if(grid[nr][nc]=='.'){
            int npos = nr*M + nc;
            int ncomp = comp_of[npos];
            if(ncomp==-1) continue;
            int nroot = findp(ncomp);
            if(nroot == root) continue;

            mergeRoots(root, nroot);
            root = findp(root);
        }
    }
}

void removeDot(int R,int C){
    int pos = R*M + C;
    int oldComp = comp_of[pos];
    if(oldComp == -1) return; 
    int rootOld = findp(oldComp);
    if(!comps[rootOld].valid) return;

    if(!comps[rootOld].isRect) nonRectCount--;
    comps[rootOld].valid = false;


    int rmin = comps[rootOld].rmin;
    int rmax = comps[rootOld].rmax;
    int cmin = comps[rootOld].cmin;
    int cmax = comps[rootOld].cmax;


    for(int r=rmin;r<=rmax;r++){
        int base = r*M;
        for(int c=cmin;c<=cmax;c++){
            int p = base + c;
            if(grid[r][c]=='.' && comp_of[p] != -1 && findp(comp_of[p])==rootOld){
                comp_of[p] = -1;
            }
        }
    }


    for(int r=rmin;r<=rmax;r++){
        int base = r*M;
        for(int c=cmin;c<=cmax;c++){
            int p = base + c;
            if(grid[r][c]=='.' && comp_of[p]==-1){
                // new component
                int nid = newCompId();
                parent[nid] = nid;
                comps[nid].valid = true;
                comps[nid].size = 0;
                comps[nid].rmin = comps[nid].rmax = r;
                comps[nid].cmin = comps[nid].cmax = c;
                // BFS
                queue<pii> q;
                q.push({r,c});
                comp_of[p] = nid;
                while(!q.empty()){
                    auto [rr,cc] = q.front(); q.pop();
                    int pp = rr*M + cc;
                    comps[nid].size++;
                    comps[nid].rmin = min(comps[nid].rmin, rr);
                    comps[nid].rmax = max(comps[nid].rmax, rr);
                    comps[nid].cmin = min(comps[nid].cmin, cc);
                    comps[nid].cmax = max(comps[nid].cmax, cc);
                    for(int k=0;k<4;k++){
                        int nr = rr + dr[k], nc = cc + dc[k];
                        if(nr < rmin || nr > rmax || nc < cmin || nc > cmax) continue;
                        int np = nr*M + nc;
                        if(grid[nr][nc]=='.' && comp_of[np]==-1){
                            comp_of[np] = nid;
                            q.push({nr,nc});
                        }
                    }
                }
                updateCompRectFlag(nid);
                if(!comps[nid].isRect) nonRectCount++;
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int Q;
    if(!(cin >> N >> M)) return 0;
    grid.resize(N);
    for(int i=0;i<N;i++) cin >> grid[i];
    cin >> Q;

    comp_of.assign(N*M, -1);
    parent.clear();
    comps.clear();
    compCount = 0;
    nonRectCount = 0;

    buildInitial();

    while(Q--){
        int R,C;
        cin >> R >> C;
        --R; --C;
        if(grid[R][C] == '#'){
  
            grid[R][C] = '.';
            addDot(R,C);
        } else {
     
            grid[R][C] = '#';
            removeDot(R,C);
        }
        if(nonRectCount == 0) cout << "RECTANGLES\n";
        else cout << "NO\n";
    }
    return 0;
}
