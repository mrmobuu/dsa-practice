class Solution {
public:
    int numOfPairs(vector<string>& nums, string target) {
        int n = nums.size();
        int ans = 0;
        for(int i = 0;i < n;i++){
            for(int j = 0;j < n;j++){
                string temp = nums[i] + nums[j];
                if(i != j && temp == target){
                    ans++;
                }
            }
        }
        return ans;
    }
};
