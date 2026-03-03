#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>adj;
vector<bool>visited;
vector<int>parent;
int n,e;

void dfs(int u,int pt){
    cout<<u<<endl;
    visited[u]=true;
    for(int v:adj[u]){
        if(!visited[v]){
            parent[v]=u;
            dfs(v,u);
        }
    }
}

int main(){
    cin>>n>>e;
    adj.resize(n);
    parent.resize(n);
    visited.resize(n);
    for(int i=0;i<e;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int components=0;
    for(int i=0;i<n;i++){
        if(!visited[i]){
            dfs(i,-1);
        }
    }
    cout<<components<<endl;
    return 0;
}
