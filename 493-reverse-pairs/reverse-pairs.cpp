class Solution {
public:
    long long mergeAndCount(vector<int>& nums, int left, int mid, int right) {
        long long count = 0;

        // Count reverse pairs before merging.
        int j = mid + 1;

        for (int i = left; i <= mid; i++) {
            while (j <= right && (long long)nums[i] > 2LL * nums[j]) {
                j++;
            }
            count += j - (mid + 1);
        }

        // Normal merge operation.
        vector<int> temp;
        int first = left;
        int second = mid + 1;

        while (first <= mid && second <= right) {
            if (nums[first] <= nums[second]) {
                temp.push_back(nums[first++]);
            } else {
                temp.push_back(nums[second++]);
            }
        }

        while (first <= mid) {
            temp.push_back(nums[first++]);
        }

        while (second <= right) {
            temp.push_back(nums[second++]);
        }

        for (int i = 0; i < temp.size(); i++) {
            nums[left + i] = temp[i];
        }

        return count;
    }

    long long mergeSort(vector<int>& nums, int left, int right) {
        if (left >= right) return 0;

        int mid = left + (right - left) / 2;

        long long count = 0;

        count += mergeSort(nums, left, mid);
        count += mergeSort(nums, mid + 1, right);
        count += mergeAndCount(nums, left, mid, right);

        return count;
    }

    int reversePairs(vector<int>& nums) {
        return (int)mergeSort(nums, 0, nums.size() - 1);
    }
};