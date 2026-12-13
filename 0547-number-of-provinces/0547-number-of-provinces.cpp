class Solution {
public:
    void dfs(int node,vector<int>&vis,vector<vector<int>>& adj){
        vis[node]=1;

        for(int j=0;j<adj.size();j++){
            if(adj[node][j]==1 && vis[j]==0){
                vis[j]=1;
                dfs(j,vis,adj);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        
        int n=isConnected.size();

        vector<int>vis(n,0);
        int count=0;

        for(int i=0;i<n;i++){
            if(!vis[i]){
                count++;
                dfs(i,vis,isConnected);
            }
        }

        return count;
    }
};