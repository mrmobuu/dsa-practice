class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        vector<vector<int>> ans;
        int sz = original.size();
        if(sz != (n * m)){
            return ans;
        }
        for (int i = 0; i < m; i++) {
            vector<int> temp;
            for (int j = 0; j < n; j++) {
                int idx = (i * n) + j;
                temp.push_back(original[idx]);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
