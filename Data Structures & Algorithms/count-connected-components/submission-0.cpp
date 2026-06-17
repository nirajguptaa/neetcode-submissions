class Solution {
public:
    void dfs(vector<int>&vis,vector<vector<int>>&adj,int idx){
        vis[idx]=1;
        for(auto it:adj[idx]){
            if(vis[it]==0){
                dfs(vis,adj,it);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int>vis(n,0);
        vector<vector<int>>adj(n);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(vis[i]==0){
                count++;
                dfs(vis,adj,i);
            }
        }
        return count;
    }
};
