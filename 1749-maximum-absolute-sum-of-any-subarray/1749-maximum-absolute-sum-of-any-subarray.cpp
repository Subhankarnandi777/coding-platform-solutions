class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int max_end = nums[0];
        int min_end = nums[0];
        int ans = abs(nums[0]);

        int n = nums.size();

        for(int i = 1 ; i < n; i++){
            int v1 = max_end + nums[i];
            int v2 = nums[i];
            max_end = max(v1 , v2);

            int v3 = min_end + nums[i];
            min_end = min(v3 , v2);

            ans = max(ans , max(abs(max_end) , abs(min_end)));
        }
        return ans;
    }
};