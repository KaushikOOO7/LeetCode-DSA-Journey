class Solution {
public:
    int singleNumber(vector<int>& nums) {
       int left = 0;
int right = nums.size()-1;
int result = 0;
for(int i=left;i<=right;i++){
    result = result ^ nums[i];
}
return result;
    }
};