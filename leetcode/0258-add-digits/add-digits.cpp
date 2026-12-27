class Solution {
public:
    int addDigits(int num) {
        int ans = 0;
        string temp = to_string(num);
        int n = temp.size();
        for (int i = 0; i < n; i++) {
            int val = temp[i] - '0';
            ans += val;
            // cout << ans << " " << val << endl;
            if(ans >= 10){
                ans = (ans % 10) + 1;
            }
        }
        return ans;
    }
};
