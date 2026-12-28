class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count=0;
        int i=0;
        while(i<nums.size()){
            int digits=0;
            int n=nums[i];
            while(n>0){
                digits++;
                n=n/10;
            }
            if(digits%2==0){
                count++;
            }
            i++;
        }
        return count;
    }
};