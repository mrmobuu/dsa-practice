class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int el = nums[0];
        int cntr = 0;
        for(int i = 0;i < n;i++){
            if(cntr == 0){
                el = nums[i];
                cntr = 1;
            }else if(nums[i] == el){
                cntr++;
            }else{
                cntr--;
            }
        }
        cntr = 0;
        for(int i = 0;i < n;i++){
            if(nums[i] == el){
                cntr++;
            }
        }
        if(cntr > n / 2){
            return el;
        }else{
            return -1;
        }
    }
};
