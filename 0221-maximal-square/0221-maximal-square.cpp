class Solution {
public:
    int maxi=0;
    int solve(int i,int j,vector<vector<char>>& matrix,vector<vector<int>>& dp){
         if(i<0 || j< 0 ) return 0;
        if(matrix[i][j]=='0') return 0;
       
        if(dp[i][j]!=-1) return dp[i][j];
        int top=solve(i-1,j,matrix,dp);
        int left=solve(i,j-1,matrix,dp);
        int dia=solve(i-1,j-1,matrix,dp);

        int side=1+min({top,left,dia});

        maxi=max(side,maxi);
       return dp[i][j]=side;
    }
    int maximalSquare(vector<vector<char>>& matrix) {
        
        int n=matrix.size();
        int m=matrix[0].size();

        vector<vector<int>>dp(n,vector<int>(m,-1));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                solve(i,j,matrix,dp);
            }
        }

        return maxi*maxi;
    }
};