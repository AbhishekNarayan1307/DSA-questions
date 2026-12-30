class Solution {
public:
    void solve(vector<int>& candidates, vector<vector<int>>& res,vector<int>& temp, int target, int i){
        if(target == 0){
            res.push_back(temp);
            return;
        }
        if(i >= candidates.size()) return;
        solve(candidates, res, temp, target, i+1);
        if(candidates[i] <= target){
            temp.push_back(candidates[i]);
            solve(candidates,res, temp, target - candidates[i], i);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> temp;
        solve(candidates, res, temp, target, 0);
        return res;
    }
};