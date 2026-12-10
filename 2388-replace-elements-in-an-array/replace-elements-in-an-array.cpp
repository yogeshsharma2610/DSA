class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int, int> mpp;

        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }

        for (int i = 0; i < operations.size(); i++) {
            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            auto it = mpp.find(oldVal);

            if (it != mpp.end()) {
                int val = it->second;

                nums[val] = newVal;

                mpp.erase(it);
                mpp[newVal] = val;
            }
        }

        return nums;
    }
};