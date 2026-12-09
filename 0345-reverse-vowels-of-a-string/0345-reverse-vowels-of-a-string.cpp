class Solution {
public:
    string reverseVowels(string s) {
        string vowel="aeiouAEIOU";
         int n=s.length();
        int i=0;
        int j=n-1;
       
        while(i<j){
            if(i<n && vowel.find(s[i])== string ::npos) i++;
            else if(j>=0 && vowel.find(s[j])==string::npos)j--;
            else{
                swap(s[i],s[j]);
                i++;
                j--;
            }
        }
        return s;
    }
};