class Solution {
public:
    bool isValid(string word1, string word2){
        if(word2.size() != word1.size() + 1) return false;
        int l = 0, r = 0;
        while(l < word1.size() && r < word2.size()) {
            if(word1[l] == word2[r]) {
                l++;
                r++;
            }
            else {
                r++;
            }
        }

        return l == word1.size();

    }

    int longestStrChain(vector<string>& words) {
        sort(words.begin(), words.end(), [](string a, string b){
            return a.size() < b.size();
        });
        vector<int> dp(words.size(), 1);
        for(int i = 0; i< words.size(); i++){
            for(int j = 0; j < i; j++){
                if(isValid(words[j], words[i])){
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
        }
        return *max_element(dp.begin(), dp.end());
    }
};