class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length() <= 1) return s.length();
        unordered_map<char, char> mp;
        int l = 0, r = 1;
        int res = 0;
        // int ans = 0;
        mp[s[l]] = l;
        while(r < s.length()){
            if(mp.find(s[r]) == mp.end()){
                // res++;
                mp[s[r]] = r;
                r++;
            }
            else{
                mp.erase(s[l]);
                l++;
                // res--;
            }
            res = max(res, r - l);
            // ans = max(res, ans);
        }
        return res;
    }
};