class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       int threshold = nums.size() / 3;
        map<int, int> frequency;
        vector<int> answer;
 
        // Store the final frequency of every distinct value.
        for (int value : nums) {
            frequency[value]++;
        }
 
        // Inspect each distinct value directly in ascending key order.
        for (auto entry : frequency) {
            // Store the value when its final frequency crosses the threshold.
            if (entry.second > threshold) {
                answer.push_back(entry.first);
            }
 
        //     // At most two distinct values can satisfy the condition.
        //     if (answer.size() == 2) {
        //         break;
        //     }
        }
 
        return answer;
    }
};