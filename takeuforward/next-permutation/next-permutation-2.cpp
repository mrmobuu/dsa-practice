class Solution {
   public:
    void nextPermutation(vector<int>& nums) {
        // Your code goes here

        int n = nums.size();
        int pivotIdx = -1;
        for (int i = n - 1; i > 0; i--) {
            if (nums[i - 1] < nums[i]) {
                pivotIdx = i - 1;
                break;
            }
        }

        if (pivotIdx == -1) {
            sort(nums.begin(), nums.end());
        } else {
            int nextGrtIdx = -1;
            for (int i = n - 1; i >= 0; i--) {
                if (nums[i] > nums[pivotIdx]) {
                    nextGrtIdx = i;
                    break;
                }
            }
            swap(nums[nextGrtIdx], nums[pivotIdx]);
            sort(nums.begin() + pivotIdx + 1, nums.end());
        }
    }
};
