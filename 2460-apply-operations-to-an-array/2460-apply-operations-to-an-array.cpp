class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        int i = 0;

        while(i < nums.size() - 1) {
            if(nums[i] == nums[i + 1]) {
                nums[i] = nums[i] * 2;
                nums[i + 1] = 0;
            }
            i++;
        }

        int k = 0;
        i = 0;

        while(i < nums.size()) {
            if(nums[i] != 0) {
                nums[k] = nums[i];
                k++;
            }
            i++;
        }

        while(k < nums.size()) {
            nums[k] = 0;
            k++;
        }

        return nums;
    }
};