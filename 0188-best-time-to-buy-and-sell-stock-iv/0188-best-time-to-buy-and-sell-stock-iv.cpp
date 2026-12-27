class Solution {
public:
    int  n;
    int solve(int i,int buy,int k,vector<int>&prices,vector<vector<vector<int>>>&dp){
        if(k==0) return 0;
        if(i==n) return 0;
        if(dp[i][buy][k]!=-1) return dp[i][buy][k];

        int profit=0;

        if(buy){
            profit=max(-prices[i]+solve(i+1,0,k,prices,dp),solve(i+1,1,k,prices,dp));
        }
        else{
            profit=max(prices[i]+solve(i+1,1,k-1,prices,dp),solve(i+1,0,k,prices,dp));
        }
        
        return dp[i][buy][k]=profit;
    }
    int maxProfit(int k, vector<int>& prices) {
        n=prices.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(k+1,-1)));
        return solve(0,1,k,prices,dp);
    }
};