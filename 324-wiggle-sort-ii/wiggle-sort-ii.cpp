class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        vector<int>ans;
        sort(nums.begin(),nums.end());
        if(nums.size()%2==0){
            int mid=nums.size()/2;
            int a=mid-1;
            int b=nums.size()-1;
            while(b>=mid){
                ans.push_back(nums[a]);
                ans.push_back(nums[b]);
                a--;
                b--;
            }
        }
        else{
             int mid=nums.size()/2;
            int a=0;
            int b=mid+1;
            while(b<nums.size()){
                ans.push_back(nums[a]);
                ans.push_back(nums[b]);
                a++;
                b++;
            }
            ans.push_back(nums[a]);
        }
        nums=ans;
        return ;
    }
};