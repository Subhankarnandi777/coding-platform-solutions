class NumArray {
public:

    vector<int> score;
    NumArray(vector<int>& nums) {
        int n = nums.size();
        score.resize(n);

        score[0] = nums[0];

        for(int i = 1; i < n; i++){
            score[i] = score[i-1] + nums[i];
        }
    }
    
    int sumRange(int left, int right) {
        if(left == 0){
            return score[right];
        }
        return score[right] - score[left - 1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */