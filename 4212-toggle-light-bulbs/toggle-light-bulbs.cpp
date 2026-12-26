class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        int ele=0;
        int cnt=0;
        sort(bulbs.begin(),bulbs.end());
        for(int i=0;i<bulbs.size();i++){
            if(i==0){
                ele=bulbs[i];
                cnt++;
            }
            else if(bulbs[i]==bulbs[i-1]){
                cnt++;
            }
            else if(bulbs[i]!=bulbs[i-1]){
                if(cnt%2!=0){
                    ans.push_back(ele);
                }
                cnt=1;
                ele=bulbs[i];
            }
        }
         if(cnt%2!=0){
                ans.push_back(ele);
            }
        return ans;
    }
};