class Solution {
public:
    // int f(int i,int j,vector<vector<int>>& triangle,vector<vector<int>>& dp){
    //     int n=triangle.size();
    //     if(i==n-1) return triangle[n-1][j];
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     int down=f(i+1,j,triangle,dp);
    //     int dig=f(i+1,j+1,triangle,dp);

    //     return dp[i][j]=triangle[i][j]+min(down,dig);
    // }
    int minimumTotal(vector<vector<int>>& triangle) {
        int n=triangle.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        for(int j=n-1;j>=0;j--){
            dp[n-1][j]=triangle[n-1][j];
        }
        for(int i=n-2;i>=0;i--){
            for(int j=i;j>=0;j--){
                int down=triangle[i][j]+dp[i+1][j];
                int dig=triangle[i][j]+dp[i+1][j+1];

                dp[i][j]=min(down,dig);
            }
        }
        return dp[0][0];
    }
};