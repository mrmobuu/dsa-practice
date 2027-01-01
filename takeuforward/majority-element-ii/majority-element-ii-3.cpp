class Solution {
   public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int n = nums.size();
        int el1 = 0;
        int el2 = 0;
        int cntr1 = 0;
        int cntr2 = 0;
        for (int i = 0; i < n; i++) {
            if (cntr1 == 0 && nums[i] != el2) {
                el1 = nums[i];
                cntr1 = 1;
            } else if (cntr2 == 0 && nums[i] != el1) {
                el2 = nums[i];
                cntr2 = 1;
            } else if (el1 == nums[i]) {
                cntr1++;
            } else if (el2 == nums[i]) {
                cntr2++;
            } else {
                cntr1--;
                cntr2--;
            }
        }
        cntr1 = 0;
        cntr2 = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == el1) {
                cntr1++;
            } else if (nums[i] == el2) {
                cntr2++;
            }
        }
        vector<int> ans;
        if (cntr1 > n / 3) {
            ans.push_back(el1);
        }
        if (cntr2 > n / 3) {
            ans.push_back(el2);
        }
        return ans;
    }
};
