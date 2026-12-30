class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;
        for (auto it : arr) {
            cout << it << endl;
            mpp[it]++;
        }
        string ans = "";
        for (auto it : arr) {
            int cntr = mpp[it];
            if (cntr == 1) {
                k--;
                if (k == 0) {
                    return it;
                }
            }
        }
        return ans;
    }
};
