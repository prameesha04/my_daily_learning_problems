class Solution {
public:
    
    string minWindow(string s, string t) {
        unordered_map<char,int> need;
        unordered_map<char,int> window;
        for(char ch:t) need[ch]++;
        int l=0;
        int st=0;
        int f=0;
        int rq=need.size();
        int mini=INT_MAX;
        for(int r=0;r<s.length();r++){
            window[s[r]]++;
            if(need.count(s[r]) && window[s[r]] == need[s[r]]){
               f++;
            }
            while(f==rq){
                if(r-l+1<mini){
                st=l;
                mini=min(mini,r-l+1);
                }
                window[s[l]]--;
                if(need.count(s[l]) && window[s[l]] < need[s[l]]){
                    f--;
                }
                l++; 
            }
        }
        return (mini==INT_MAX)?"":s.substr(st,mini);
    }
};