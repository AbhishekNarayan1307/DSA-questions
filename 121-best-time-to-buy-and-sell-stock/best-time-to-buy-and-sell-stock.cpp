class Solution {
public:
    int fn(vector<int>& prices, int n, int k, vector<vector<int>>& dp, int i){
        if(i == n || k == 0){
            return dp[i][k] = 0;
        }
        if(dp[i][k] != -1) return dp[i][k];
        if(k == 2){
            int c1 = fn(prices, n, k-1, dp, i+1) - prices[i];
            int c2 = fn(prices, n, k, dp, i+1);
            dp[i][k] = max(c1, c2);
        }
        if(k == 1){
            int c1 = fn(prices, n, k-1, dp, i+1) + prices[i];
            int c2 = fn(prices, n, k, dp, i+1);
            dp[i][k] = max(c1, c2);
        }
        return dp[i][k];
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int k = 2;
        vector<vector<int>> dp(n+1, vector<int>(k+1, -1));
        return fn(prices, n, k, dp, 0);
    }
};