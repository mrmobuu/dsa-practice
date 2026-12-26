class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        int n = bulbs.size();
        set<int> st;
        for (int i = 0; i < n; i++) {
            if (st.find(bulbs[i]) == st.end()) {
                st.insert(bulbs[i]);
            } else {
                st.erase(bulbs[i]);
            }
        }
        for (auto it : st) {
            ans.push_back(it);
        }
        return ans;
    }
};
