class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(),piles.end());
        int i=0;
        int j=piles.size()-1;
        int k=piles.size()-2;
        int ans=0;
        while(i<k){
            ans+=piles[k];
            k=k-2;
            i++;
        }
        return ans;
    }
};