class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int off = 0;
        int cm = 1;
        int k = 1;
        while (cm < nums.size()) {
            if (nums[cm] == nums[cm - 1]) {
                cm++;
            } else {
                nums[off + 1] = nums[cm];
                off++;
                cm++;
                k++;
            }
        }
        return k;
    }
};