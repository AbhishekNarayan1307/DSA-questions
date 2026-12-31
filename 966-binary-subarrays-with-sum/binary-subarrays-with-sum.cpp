class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map<int, int> mp;
        int psum = 0;
        int count = 0;
        mp[0] = 1;
        for(int i : nums){
            psum += i;
            int nd = psum - goal;
            if(mp.find(nd) != mp.end()){
                count += mp[nd];
            }
            mp[psum]++;
        }
        return count;
    } 
};