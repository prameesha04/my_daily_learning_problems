class Solution {
public:
    int fillCups(vector<int>& amount) {
        int sum=amount[0]+amount[1]+amount[2];
        int maxi=amount[0];
        if(maxi<amount[1]&&amount[1]>amount[2]){
            maxi=amount[1];
        }
        else if(maxi<amount[2]) maxi=amount[2];
        int ans=max((sum+1)/2,maxi);
        return ans;
    }
};