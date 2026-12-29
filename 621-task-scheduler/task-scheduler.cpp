class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        // Count every task label
        vector<int> frequency(26, 0);
        for (char task : tasks) {
            frequency[task - 'A']++;
        }

        // Find the strongest cooldown bottleneck
        int maxFrequency = 0;
        for (int count : frequency) {
            maxFrequency = max(maxFrequency, count);
        }

        // Count labels sharing the strongest bottleneck
        int maxFrequencyTasks = 0;
        for (int count : frequency) {
            // Every tied label needs a final position
            if (count == maxFrequency) {
                maxFrequencyTasks++;
            }
        }

        // Complete blocks preserve all cooldown gaps
        int blockLength =
            (maxFrequency - 1) * (n + 1) +
            maxFrequencyTasks;

        // Total tasks dominate after all idle gaps fill
        return max((int) tasks.size(), blockLength);
    }
};