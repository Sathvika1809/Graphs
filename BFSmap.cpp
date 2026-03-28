//for sorted order
#include <bits/stdc++.h>
using namespace std;
void BFS_Traversal(unordered_map<int,set<int>>&g,int src,int V,vector<int>&vis,vector<int>&ans){
    queue<int>q;
    q.push(src);
    vis[src]=1;
    while(!q.empty()){
        auto cur = q.front();
        ans.push_back(cur);
        q.pop();

        for(auto neighbor:g[cur]){
            if(vis[neighbor]==0){
                vis[neighbor]=1;
                q.push(neighbor);
            }
        }
    }
}

vector<int>BFS(int V,vector<pair<int,int>>edges){
    vector<int>ans; //bfs traversal for graph
    //unordered_map<int,set<int>>g; we didnt take vector because we want to visit node in
    //sorted order
    unordered_map<int,set<int>>g;
    vector<int>vis(V,0);

    for(auto &itr: edges){
        g[itr.first].insert(itr.second);
        g[itr.second].insert(itr.first);
    }

    //handle 
    for(int i=1;i<=V;i++){
        if(vis[i]==0){
            BFS_Traversal(g,i,V,vis,ans);
        }
    }
    return ans;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>edges;
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        edges.push_back({u,v});
    }
    vector<int>ans = BFS(n,edges);
    reverse(ans.begin(),ans.end());
    while(!ans.empty()){
        cout<<ans.back()<<" ";
        ans.pop_back();
    }
    return 0;
}