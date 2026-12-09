class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int ans = 0;
        int n = heights.size();
        vector<int> res(n);

        for (int i = 0; i < n; i++) {
            res[i] = heights[i];
        }

        sort(res.begin(), res.end());
        for (int i = 0; i < n; i++) {
            if (heights[i] != res[i]) {
                ans++;
            }
        }
        return ans;
    }
};