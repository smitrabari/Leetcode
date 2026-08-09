class Solution {
public:

    void merge(vector<int>& nums, int low, int mid, int high) {

        vector<int> temp;

        int left = low;
        int right = mid + 1;

        // Compare elements from both sorted halves
        while (left <= mid && right <= high) {

            if (nums[left] <= nums[right]) {
                temp.push_back(nums[left]);
                left++;
            }
            else {
                temp.push_back(nums[right]);
                right++;
            }
        }

        // Remaining elements in left half
        while (left <= mid) {
            temp.push_back(nums[left]);
            left++;
        }

        // Remaining elements in right half
        while (right <= high) {
            temp.push_back(nums[right]);
            right++;
        }

        // Copy back into nums
        int k = 0;
        for (int i = low; i <= high; i++) {
            nums[i] = temp[k];
            k++;
        }
    }

    void merge_sort(vector<int>& nums, int low, int high) {

        if (low >= high) {
            return;
        }

        int mid = low + (high - low) / 2;

        merge_sort(nums, low, mid);
        merge_sort(nums, mid + 1, high);

        merge(nums, low, mid, high);
    }

    vector<int> sortArray(vector<int>& nums) {

        int n = nums.size();

        merge_sort(nums, 0, n - 1);

        return nums;
    }
};