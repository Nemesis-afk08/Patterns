#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>adj;
vector<bool>visited;
vector<int>parent;
vector<int>sz;
int n,e;

void dfs(int u,int pt){
    //cout<<u<<endl;
    sz[u]=1;
    visited[u]=true;
    for(int v:adj[u]){
        if(!visited[v]){
            parent[v]=u;
            dfs(v,u);
            sz[u]+=sz[v];
        }
    }
}

int main(){
    cin>>n>>e;
    adj.resize(n);
    parent.resize(n);
    visited.resize(n);
    sz.resize(n);
    for(int i=0;i<e;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(0,-1);
    for(int x:sz){
        cout<x<<" ";
    }
    return 0;
}
