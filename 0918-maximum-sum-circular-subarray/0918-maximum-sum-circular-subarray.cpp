class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int min_part = nums[0];
        int max_part = nums[0];

        int max_sum = nums[0];
        int min_sum = nums[0];
        int total_sum = nums[0];
        int n = nums.size();

        for (int i = 1; i < n; i++) {
            int v1 = max_part + nums[i];
            int v2 = nums[i];
            max_part = max(v1, v2);
            int v3 = min_part + nums[i];
            min_part = min(v3, v2);

            max_sum = max(max_sum, max_part);
            min_sum = min(min_sum, min_part);

            total_sum += nums[i];
        }
        if (max_sum < 0) {
            return max_sum;
        }
        int remaining = total_sum - min_sum;

        return max(max_sum, remaining);
    }
};