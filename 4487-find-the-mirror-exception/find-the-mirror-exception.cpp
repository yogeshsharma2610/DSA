class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        for(int i=0;i<nums.size();i++){
            int n=nums[i];
        int rev = 0;
    while (n != 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    if(mpp.find(rev)==mpp.end()){
        return nums[i];
    }
}
        return -1;
    }
};