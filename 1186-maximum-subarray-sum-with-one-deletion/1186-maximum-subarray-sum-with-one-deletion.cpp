class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int no_del = arr[0];
        int one_del = INT_MIN;
        int res = arr[0];
        int n = arr.size();

        for (int i = 1; i < n; i++) {
            int prev_no_del = no_del;
            int prev_one_del = one_del;
            int v1 = no_del + arr[i];

            no_del = max(v1, arr[i]);
            int v2;

            if (prev_one_del == INT_MIN) {
                v2 = arr[i];
            } else {
                v2 = prev_one_del + arr[i];
            }
            one_del = max(v2, prev_no_del);
            res = max(res, max(one_del, no_del));
        }
        return res;
    }
};