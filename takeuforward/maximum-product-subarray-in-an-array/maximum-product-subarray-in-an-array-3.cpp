class Solution {
   public:
    int maxProduct(vector<int>& nums) {
        int ans = INT_MIN;
        int prd = 1;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            prd *= nums[i];
            ans = max(ans, prd);
            if (prd == 0) {
                prd = 1;
            }
        }
        prd = 1;
        for (int i = n - 1; i >= 0; i--) {
            prd *= nums[i];
            ans = max(ans, prd);
            if (prd == 0) {
                prd = 1;
            }
        }
        return ans;
    }
};
