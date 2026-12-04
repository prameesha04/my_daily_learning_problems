class Solution {
public:
    int speed(vector<int>& piles,int m){
        int val=0;
        for(int i=0;i<piles.size();i++){
            val+=((piles[i]+m-1)/m);
        }
        return val;
    }
    int maximum(vector<int>& piles){
        int maxi=piles[0];
        for(int i=1;i<piles.size();i++){
            if(maxi<piles[i]){
                maxi=piles[i];
            }
        }
        return maxi;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1;
        int r=maximum(piles);
        int ans;
        while(l<r){
            int mid=(l+r)/2;
            int val=speed(piles,mid);
            if(val<=h) r=mid;
            else l=mid+1;
        }
        return l;
    }
};