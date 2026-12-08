class Solution {
public:
    int maxVowels(string s, int k) {
        int left = 0;
int count = 0;
string vowels = "aeiou";
int maxVowels=0;
for(int i=0;i<=k-1;i++){
    if (vowels.find(s[i]) != string::npos) {
    count++;
}
}
maxVowels=count;
while(left<s.size()-k){
    if (vowels.find(s[left]) !=string::npos) {
    count--;
}
if (vowels.find(s[left+k]) != string::npos) {
    count++;
}
maxVowels = max(maxVowels, count);
    left++;

}
return maxVowels;
    }
};