class Solution {
public:
    int trap(vector<int>& height) {
        int maxLeft = 0;
        int maxRight = 0;
        int l = 0;
        int r = height.size() - 1;
        int res = 0;

        while (l < r) {
            if (height[l] <= height[r]) {
                maxLeft = max(maxLeft, height[l]);
                res += maxLeft - height[l];
                l++;
            } else {
                maxRight = max(maxRight, height[r]);
                res += maxRight - height[r];
                r--;
            }
        }
        return res;
    }
};