class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int nodd = 0;
        int count = 0;
        mp[0] = 1;
        for(int i : nums){
            if(i%2 != 0) nodd++;
            int nd = nodd - k;
            if(mp.find(nd) != mp.end()){
                count += mp[nd];
            }
            mp[nodd]++;
        }
        return count;
    }
};