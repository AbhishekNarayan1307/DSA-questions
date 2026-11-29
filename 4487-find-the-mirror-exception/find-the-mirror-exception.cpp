class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int> mp;
        for(int i : nums){
            mp[i]++;
        }
        for(int i = 0; i < nums.size(); i++){
            int temp = nums[i];
            int rev = 0;
            while(temp > 0){
                rev = rev*10 + temp%10;
                temp /= 10;
            }
            if(mp.find(rev) == mp.end()){
                return nums[i];
            }
        }
        return -1;
    }
};