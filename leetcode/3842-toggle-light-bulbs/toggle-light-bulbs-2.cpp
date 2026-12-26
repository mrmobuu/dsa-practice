class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        int n = bulbs.size();
        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++) {
            if (mpp.find(bulbs[i]) == mpp.end()) {
                mpp.insert({bulbs[i], 1});
            } else {
                mpp.erase(bulbs[i]);
            }
        }
        for (auto it : mpp) {
            ans.push_back(it.first);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
