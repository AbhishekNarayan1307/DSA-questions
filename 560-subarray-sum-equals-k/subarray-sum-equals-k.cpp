class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = 1;
        int psum = 0;
        int count = 0;
        for(int val : nums){
            psum += val;
            int nd = psum - k;
            if(mp.find(nd) != mp.end()){
                count += mp[nd];
            }
            mp[psum]++;
        }
        return count;
    }
};