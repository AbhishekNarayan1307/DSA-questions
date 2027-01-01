class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for(int a : asteroids){
            if(a > 0) st.push(a);
            else{
                while(!st.empty() && st.top() > 0 && st.top() < -a) st.pop();
                if(!st.empty() && st.top() == -a){
                    st.pop();
                    continue;
                } 
                if(st.empty() || st.top() < 0) st.push(a);
            }
        }
        if(st.empty()) return {}; 
        int x = st.size();
        vector<int> ans(x);
        for(int i = x - 1; i>= 0; i--){
            ans[i] = st.top();
            st.pop();
        }
        return ans;
    }
};