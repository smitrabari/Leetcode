class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        int off = 2;
        if (nums.size() <= 2) {
            return nums.size();
        } else {

            for (int cm = 2; cm < nums.size(); cm++) {
                if (nums[cm] != nums[off - 2]) {
                    nums[off] = nums[cm];
                    off++;
                }
            }
        }

        return off;
    }
};