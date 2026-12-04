class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0;
        int n=s.length()-1;
        for(char ch:s){
            if(s[i]==s[n-i]){
                return i;
            }
            i++;
        }
        return -1;
    }
};