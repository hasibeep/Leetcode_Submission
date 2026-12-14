class Solution {
public:
    // int f(int i,int j,vector<vector<int>>& matrix,vector<vector<int>>&dp){
    //     int n=matrix[0].size();
        
    //     if(j>=n || j<0)   return INT_MAX;
    //     if(i==0) return matrix[0][j];
    //     if(dp[i][j]!=-1) return dp[i][j];

    //     int up=f(i-1,j,matrix,dp);
    //     int left=f(i-1,j-1,matrix,dp);
    //     int right=f(i-1,j+1,matrix,dp);

    //     return dp[i][j]=matrix[i][j]+min({up,left,right});
    // }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n= matrix[0].size();
        
        vector<vector<int>>dp(m,vector<int>(n,-1));

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(i==0) {
                    dp[i][j]=matrix[i][j];
                }
                else{
                    int up=dp[i-1][j];
                    int left=INT_MAX;
                    if(j>0)left=dp[i-1][j-1];
                    int right=INT_MAX;
                    if(j<n-1) right=dp[i-1][j+1];
                    dp[i][j]=matrix[i][j]+min({up,left,right});
                }
                
            }
        }
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
            ans=min(ans,dp[m-1][i]);
        }
        return ans;
    }
};