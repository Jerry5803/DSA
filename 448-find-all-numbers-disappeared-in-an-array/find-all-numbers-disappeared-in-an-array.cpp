class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> st;
        int n = nums.size();
        vector<int> ans;

        for (int num : nums) {
            st.insert(num);
        }

        for (int i = 1; i <= n; i++) {
            if (st.count(i) == 0) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};