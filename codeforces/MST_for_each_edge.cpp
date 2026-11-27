#include<utility>
#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include<queue>

using namespace std;

struct DSU {

    vector<long long int> parent, sz;
    int components ;
    DSU(int n) {
        parent.resize(n);
        sz.assign(n, 1);
        iota(parent.begin(), parent.end(), 0); // equivalent of parent[i] =i+1
        components=n;
    }

    // Find with path compression
    int find(long long int  x) {
        // TODO: Implement
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x]);
    }

    // Union by size
    bool unite(int a, int b) {
        // TODO: Implement
        // ret false if find(a) = find(b)
        long long int par_a = find(a);
        long long int par_b = find(b);
        if(par_a==par_b) return false;
        long long  sza = sz[par_a];
        long long  szb = sz[par_b];
        if(sza>szb){
            parent[par_b] = par_a;
            sz[par_a]+=szb;
        }
        else if(szb>sza){
            parent[par_a] = par_b;
            sz[par_b]+=sza;
        }
        // bigger as parent
        else if(sza==szb && par_a>par_b){
            parent[par_b] = par_a;
            sz[par_a]+=szb;
        }
        else{
            parent[par_a] = par_b;
            sz[par_b]+=sza;
        }
        components--;
        return true;
    }

    bool connected(long long int a, long long int b) {
        return find(a) == find(b);
    }

    long long int size(long long int x) {
        return sz[find(x)];
    }
};

long long maxEdge(
    int u, int v,
    const vector<int>& depth,
    const vector<vector<int>>& up,
    const vector<vector<long long>>& mx
) {
    int LOG = up[0].size();
    long long ans = 0;

    // Make u the deeper vertex
    if (depth[u] < depth[v]) swap(u, v);

    // Bring u to the same depth as v
    int diff = depth[u] - depth[v];

    for (int j = LOG - 1; j >= 0; j--) {
        if (diff & (1 << j)) {
            ans = max(ans, mx[u][j]);
            u = up[u][j];
        }
    }

    // If v is already an ancestor of the original u
    if (u == v) return ans;

    // Lift both vertices towards their LCA
    for (int j = LOG - 1; j >= 0; j--) {
        if (up[u][j] != up[v][j]) {
            ans = max(ans, mx[u][j]);
            ans = max(ans, mx[v][j]);

            u = up[u][j];
            v = up[v][j];
        }
    }

    // Include the final edges to the LCA
    ans = max(ans, mx[u][0]);
    ans = max(ans, mx[v][0]);

    return ans;
}


struct Edge{
    long long int x,y;
    Edge(long long int a,long long int b){
        x = min(a,b);
        y= max(a,b);
    }
    bool operator<(const Edge& other) const {
    if (x != other.x) return x < other.x;
    return y < other.y;
    }

};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n,m;
    cin>>n>>m;
    
    vector<pair<long long int,Edge>>wuv;
    vector<pair<long long int,Edge>>fake;
    
    for(int i=0;i<m;i++){
        long long int a,b;
        long long int c;
        cin>>a>>b>>c;
        wuv.push_back({c,Edge(a-1,b-1)});
    }
    fake = wuv;
    // sorting the required
    sort(wuv.begin(),wuv.end());
    DSU cost(n);
    vector<vector<pair<int, long long>>> adj(n);
    long long mstWeight = 0;

    for (auto [w, uv] : wuv) {
        int u = uv.x;
        int v = uv.y;

        if (cost.unite(u, v)) {
            mstWeight += w;

            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }
        
    }

//! the above part is the actual kruskal implemntation
// now i am adding extra edge between u,v this create cycle so remove the maximum 
// edge from the alreading exisiting path of u,v in MST
//* Logically up[v][j] is ancestor of vertex v,2^j edges above it
//* mv[v][j] is maximum edge weight between v and that ancestor 
//* depth[v]: depth in the MST rooted at vertex 0.

    const int LOG = 19;

    vector<vector<int>> up(n, vector<int>(LOG));
    vector<vector<long long>> mx(n, vector<long long>(LOG, 0));
    vector<int> depth(n, 0);


// use bfs to find immediate parents and depths
queue<int> q;
vector<bool> visited(n, false);

q.push(0);
visited[0] = true;

up[0][0] = 0;

while (!q.empty()) {
    int u = q.front();
    q.pop();

    for (auto [v, w] : adj[u]) {
        if (visited[v]) continue;

        visited[v] = true;
        depth[v] = depth[u] + 1;

        up[v][0] = u;
        mx[v][0] = w;

        q.push(v);
    }
}

// calculate higher ancestors


for (int j = 1; j < LOG; j++) {
    for (int v = 0; v < n; v++) {
        int mid = up[v][j - 1];

        up[v][j] = up[mid][j - 1];

        mx[v][j] = max(
            mx[v][j - 1],
            mx[mid][j - 1]
        );
    }
}

for (auto [w, uv] : fake) {
    long long largest = maxEdge(
        uv.x, uv.y, depth, up, mx
    );

    cout << mstWeight + w - largest << '\n';
}
    
}
//* https://chatgpt.com/share/6afef9fd-6190-83ec-883a-12e587cc4b38
/*
One detail worth remembering: binary lifting is just dynamic programming on powers of two. Every large jump is formed from two smaller jumps. Once you understand that recurrence, both the LCA and maximum-edge calculations follow naturally.
*/