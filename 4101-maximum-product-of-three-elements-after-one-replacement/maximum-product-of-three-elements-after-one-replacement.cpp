class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        long long c = nums[0];
        long long d = nums[1];
        long long a = nums[nums.size() - 1];
        long long b = nums[nums.size() - 2];

        if (nums.size() > 3) {
            long long p = a * b * 100000LL;
            long long o = c * d * 100000LL;
            long long r = a * c * (-100000LL);
            long long s = b * c * (-100000LL);

            long long i = a * b * nums[nums.size() - 3];
            long long u = a * c * d;

            long long y = max({p, o, r, s});
            long long t = max(i, u);

            return max(y, t);
        }

        if (nums.size() == 3) {
            long long qq = 1LL * nums[0] * nums[1];
            long long ww = 1LL * nums[0] * nums[2];
            long long ee = 1LL * nums[1] * nums[2];

            long long ans = max({abs(qq), abs(ww), abs(ee)});
            return ans * 100000LL;
        }

        return -1;
    }
};