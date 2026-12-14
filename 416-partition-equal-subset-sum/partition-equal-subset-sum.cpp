class Solution {
public:
    bool solve(vector<int>&nums, int target, vector<vector<int>>& dp, int i){
        if(target == 0) return true;
        if(target < 0 || i == nums.size()) return false;
        if(dp[target][i] != -1) return dp[target][i];
        bool c1 = solve(nums, target - nums[i], dp, i+1);
        bool c2 = solve(nums, target, dp, i+1);
        dp[target][i] = c1 || c2;
        return dp[target][i];
    }
    bool canPartition(vector<int>& nums) {
        // sort(nums.begin(), nums.end());
        int total_sum = accumulate(nums.begin(), nums.end(), 0);
        int half = total_sum/2;
        if((total_sum%2) != 0) return false;
        vector<vector<int>>dp(half+1, vector<int>(nums.size()+1, -1));
        bool ans = solve(nums, half, dp, 0);
        return ans;
    }
};