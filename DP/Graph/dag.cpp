#include<bits/stdc++.h>
using namespace std;

vector<vector<int>>adj;
vector<int>inDeg;
int n,m;

void topoSort(){
    cin>>n>>m;
    adj.assign(n,vector<int>());
    inDeg.assign(n,0);

    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        inDeg[v]++;
    }

    queue<int>q;

    for(int i=0;i<n;i++){
        if(inDeg[i]==0) q.push(i);
    }

    vector<int>path;

    while(!q.empty()){
        int u=q.front();
        q.pop();
        path.push_back(u);

        for(int v:adj[u]){
            inDeg[v]--;
            if(inDeg[v]==0) q.push(v);
        }
    }

    if(path.size()!=n){
        cout<<-1<<endl;
        return;
    }

    vector<int>dp(n,INT_MAX);
    dp[0]=0;

    for(int u:path){
        if(dp[u]==INT_MAX) continue;
        for(int v:adj[u]){
            dp[v]=min(dp[v],dp[u]+1);
        }
    }

    if(dp[n-1]==INT_MAX) cout<<-1<<endl;
    else cout<<dp[n-1]<<endl;
}