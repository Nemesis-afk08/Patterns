#include<bit/stdc++.h>
using namespace std;
vector<vector<int>>adj;
int n,m;
vector<bool>visited;
vector<int>sz;
void dfs(int u){
    sz[u]=1;
    visited[u]=true;
    for(int v:adj[u]){
        if(!visited[v]) {
            dfs(v);
            sz[u]+=sz[v];
        }
    }
}
void solve(){
    cin>>n>>m;
    visited.resize(n+1,false);
    adj.resize(n+1,{});
    sz.resize(n+1,0)
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int comp=0;
    for(int i=1;i<=n;i++){
        if(!visited[i]) {
            comp++;
            dfs(i);
        }
    }
    for(int i=1;i<=n;i++) cout<<sz[i]<<" ";
}
int main(){
    solve();
    return 0;
}