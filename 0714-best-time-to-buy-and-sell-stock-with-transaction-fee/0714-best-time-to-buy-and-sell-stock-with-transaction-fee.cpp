class Solution {
public:
    int n;
    // int solve(int i,int buy,vector<int>&prices,int fee,vector<vector<int>>&dp){
    //     if(i==n) return 0;
    //     if(dp[i][buy]!=-1) return dp[i][buy];
    //     int profit=0;
    //     if(buy){
    //         profit=max(-prices[i]+solve(i+1,0,prices,fee,dp),solve(i+1,1,prices,fee,dp));
    //     }
    //     else{
    //         profit=max(prices[i]-fee+solve(i+1,1,prices,fee,dp),solve(i+1,0,prices,fee,dp));
    //     }

    //     return dp[i][buy]=profit;
    // }
    int maxProfit(vector<int>& prices, int fee) {
        n=prices.size();
        vector<vector<int>>dp(n+1,vector<int>(2,-1));
        for(int i=0;i<2;i++){
            dp[n][i]=0;
        }
        for(int i=n-1;i>=0;i--){
            for(int buy=0;buy<2;buy++){
                int profit=0;

                if(buy){
                    profit=max(-prices[i]+dp[i+1][0],dp[i+1][1]);
                }
                else{
                    profit=max(prices[i]+dp[i+1][1]-fee,dp[i+1][0]);
                }
                dp[i][buy]=profit;
            }
        }
        return dp[0][1];
    }
};