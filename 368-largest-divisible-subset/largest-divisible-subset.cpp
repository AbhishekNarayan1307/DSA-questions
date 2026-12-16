class Solution {
public:
    bool isValid(int a, int b){
        if((a%b==0) || (b%a==0)) return true;
        return false;
    }
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>>dp(nums.size());
        for(int i = 0; i < nums.size(); i++){
            dp[i].push_back(nums[i]);
            for(int j = 0; j < i; j++){
                if(isValid(nums[j], nums[i])){
                    if(dp[j].size() + 1 > dp[i].size()){
                        dp[i] = dp[j];
                        dp[i].push_back(nums[i]);
                    }
                }
            }
        }
        vector<int> ans;
        int mx = 0;
        for(int i = 0; i < nums.size(); i++){
            if(dp[i].size() > mx){
                mx = dp[i].size();
                ans = dp[i];
            }
        }
        return ans;
    }
};