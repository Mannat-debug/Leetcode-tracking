class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int max = 0;
        int i = 0;
        while (i<nums.size()) {
            while (i<nums.size() && nums[i]!=0) {
                count++;
                i++;}
            
            if (count>max) max = count;
            
            count = 0;
            if (i<nums.size() && nums[i] == 0) {
            i++;
        }
        }
        
        return max;
        
    }
};