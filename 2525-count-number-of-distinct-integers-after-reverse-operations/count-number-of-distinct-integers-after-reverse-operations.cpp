class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        int p=nums.size();
        for(int i=0;i<p;i++){
            int n=nums[i];
            int rev = 0;
        while (n != 0) {
        rev = rev * 10 + n % 10;
         n /= 10;
        }
        nums.push_back(rev);
        }
        set<int> st;
        for (int i = 0; i <nums.size(); i++) {
    st.insert(nums[i]);
}
return st.size();
    }
};