#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>adj,adjT;
vector<bool>visited;
int n,m; 
int scc=0;
vector<int>sccId;
int id=0;
stack<int>st;
void dfs(int u){
   // cout<<u<<endl;
    visited[u]=true;
    for(auto v:adj[u]){
        if(!visited[v]) dfs(v);
    }
    cout<<u<<" ";
    st.push(u);
}
void dfs2(int u){
    //cout<<u<<" ";
    visited[u]=true;
    sccId[u]=id;
    for(auto v:adjT[u]){
        if(!visited[v]) dfs2(v);
    }
}

void kosaraju(){
    cin>>n>>m;
    adj.resize(n+1,{});
    adjT.resize(n+1,{});
    visited.resize(n+1,false);
    sccId.resize(n+1,false);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adjT[v].push_back(u);
    }
    for(int i=1;i<=n;i++){
        if(!visited[i]) dfs(i);
    }
    for(int i=1;i<=n;i++) visited[i]=false;
    while(!st.empty()){
        //cout<<st.top()<<endl;
        int u=st.top();
        st.pop();
        if(!visited[u]){
            id++;
            scc++;
            dfs2(u);
        }
    }
    cout<<scc<<endl;
}
int main(){
    kosaraju();
    return 0;
}