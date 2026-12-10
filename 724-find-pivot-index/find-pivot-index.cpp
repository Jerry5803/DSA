class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum = 0;
        for (int num : nums) {
            sum += num;
        }

        int ls = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum -= nums[i];
            if (ls == sum) {
                return i;
            }
            ls += nums[i];
        }
        return -1;
    }
};