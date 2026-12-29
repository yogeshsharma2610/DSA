class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
        if(nums[i]%2==0){
            mpp[nums[i]]++;
            }
        }
        int ans=INT_MIN;
        int ans1=-1;
        for(auto it:mpp){
            if(it.second>ans){
                ans=it.second;
                ans1=it.first;
            }
        }
        if(ans==INT_MIN){
            return -1;
        }
        return ans1;
    }
};