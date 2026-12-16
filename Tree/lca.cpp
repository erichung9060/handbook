const int MAXN = 2e5 + 5;
const int LOG = 20;

vector<vector<int>> adj(MAXN);
vector<int> dep(MAXN);
int up[MAXN][LOG];

void dfs(int now, int p){
    up[now][0] = p;

    for(int k = 1; k < LOG; k ++){
        up[now][k] = up[up[now][k - 1]][k - 1];
    }

    for(auto nxt: adj[now]){
        dep[nxt] = dep[now] + 1;
        dfs(nxt, now);
    }
}

int lca(int a, int b){
    if(dep[a] > dep[b]) swap(a, b);
    // a higher than b

    for(int k = LOG - 1; k >= 0; k --){
        if(dep[b] - (1 << k) >= dep[a]) b = up[b][k];
    }
    
    if(a == b) return a;

    for(int k = LOG - 1; k >= 0; k --){
        if(up[a][k] != up[b][k]){
            a = up[a][k];
            b = up[b][k];
        }
    }

    return up[a][0];
}

int dist(int a, int b){
    return dep[a] + dep[b] - 2 * dep[lca(a, b)];
}

// dfs(1, 1);