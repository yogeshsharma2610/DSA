class Solution {
public:
    int averageValue(vector<int>& nums) {
        int count=0;
        int a=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0){
                if(nums[i]%3==0){
                    count+=nums[i];
                    a++;
                }
            }
        }
        if(a==0){
            return 0;
        }
        int d= count/a;
        return d;
    }
};