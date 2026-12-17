class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int a=nums.size();
        vector<int>ans(a,0);
        int even=0;
        int odd=1;
        for(int i=0;i<a;i++){
            if(nums[i]<0){
                ans[odd]=nums[i];
                odd+=2;
            }
            else{
                ans[even]=nums[i];
                even+=2;
            }
        }
        return ans;
    }
};