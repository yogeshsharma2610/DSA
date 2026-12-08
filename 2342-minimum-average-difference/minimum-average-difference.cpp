class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += (long long)nums[i];
        }

        long long a = 0;
        int k = 0;
        long long cnt1 = 0;
        long long cnt2 = nums.size();
        long long avg1 = 0;
        long long avg2 = 0;
        long long ans = LLONG_MAX;
        long long m = ans;

        for (int i = 0; i < nums.size(); i++) {
            cnt1++;
            cnt2--;
            a += nums[i];
            sum -= nums[i];

            avg1 = a / cnt1;

            if (cnt2 == 0) {
                avg2 = 0;
            }

            if (cnt2 > 0) {
                avg2 = sum / cnt2;
            }

            long long d = abs(avg1 - avg2);

            ans = min(ans, d);

            if (ans != m) {
                k = i;
            }

            m = ans;
        }

        return k;
    }
};