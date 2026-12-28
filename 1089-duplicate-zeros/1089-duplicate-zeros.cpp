class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
vector<int> u;
    int i=0;
   while(i < arr.size() && u.size() < arr.size()){
        if(arr[i]==0){
            u.push_back(0);
if(u.size() < arr.size()){
    u.push_back(0);
}
        }else{
            u.push_back(arr[i]);
        }
        i++;
    }
    arr=u;
    
    }
};