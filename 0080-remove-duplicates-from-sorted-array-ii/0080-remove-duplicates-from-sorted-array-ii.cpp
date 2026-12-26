class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int prev=nums[0];
        int count=1;
        int k=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==prev){
                count++;
            }else{
                count=1;
            }
             prev=nums[i];
             if(count<=2){
                nums[k]=nums[i];
                k++;
             
             }

        }
        return k;
    }
};