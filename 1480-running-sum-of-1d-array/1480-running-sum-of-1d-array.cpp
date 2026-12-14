class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum=0;
        vector<int>numss(nums.size());
        for(int i=0;i<nums.size();i++){
            sum=sum+nums[i];
        numss[i]=sum;
        }
    return numss;
    }
};