class Solution {
public:
    int  n;
    // int solve(int i,int buy,int k,vector<int>&prices,vector<vector<vector<int>>>&dp){
    //     if(k==0) return 0;
    //     if(i==n) return 0;
    //     if(dp[i][buy][k]!=-1) return dp[i][buy][k];

    //     int profit=0;

    //     if(buy){
    //         profit=max(-prices[i]+solve(i+1,0,k,prices,dp),solve(i+1,1,k,prices,dp));
    //     }
    //     else{
    //         profit=max(prices[i]+solve(i+1,1,k-1,prices,dp),solve(i+1,0,k,prices,dp));
    //     }
        
    //     return dp[i][buy][k]=profit;
    // }
    int maxProfit(int k, vector<int>& prices) {
        n=prices.size();
        vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(2,vector<int>(k+1,-1)));
        int profit=0;
        for(int i=0;i<=n;i++){
            for(int j=0;j<2;j++){
                dp[i][j][0]=0;
            }
        }

        for(int i=0;i<2;i++){
           for( int j=0;j<=k;j++){
               dp[n][i][j]=0;
           }
        }
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<2;j++){
                for(int x=1;x<=k;x++){
                    int profit=0;
                    if(j){
                    profit=max(-prices[i]+dp[i+1][0][x],dp[i+1][1][x]);
                    }
                    else{
                        profit=max(prices[i]+dp[i+1][1][x-1],dp[i+1][0][x]);
                    }
                    dp[i][j][x]=profit;
                }
            }

        }
        return dp[0][1][k];
    }
};