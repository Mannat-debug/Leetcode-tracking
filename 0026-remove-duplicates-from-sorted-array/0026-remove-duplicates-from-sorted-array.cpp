class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        if (nums.empty()) return 0;

        int k = 1;

        for (int i = 1; i < nums.size(); i++) {

            if (nums[i]!=nums[k-1]) {
                nums[k] = nums[i];
                k++; }// Check whether current element
            // is different from the last unique element

            // If different:
            // Copy nums[i] to nums[k]
            // Increment k
        }

        return k;
    }
};