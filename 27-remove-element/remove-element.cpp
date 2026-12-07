class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0; 
        int count = 0;

        for (int num : nums) {
            if (num != val) {
                nums[i] = num;
                count++;
                i++;
            }
        }
        return count;
    }
};