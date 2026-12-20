class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
         long long  ans=0;
         int max=nums[0];
        int mini=nums[0];
        for(int i=0;i<nums.size();i++){
            max=nums[i];
            mini=nums[i];
            for(int j=i;j<nums.size();j++){
                if(nums[j]>max){
                    max=nums[j];
                }
                 if(nums[j]<mini){
                    mini=nums[j];
                }
                 int a=max-mini;
                ans+=a;
            }
        }
        return ans;
    }
};