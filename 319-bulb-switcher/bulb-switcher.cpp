class Solution {
public:
    int bulbSwitch(int n) {
        long long low = 1;
        long long cnt = 0;
        long long high = n;

        while (high >= low) {
            long long mid = (low + high) / 2;

            if ((mid * mid) > n) {
                high = mid - 1;
            }
            else if (mid * mid <= n) {
                cnt = mid;
                low = mid + 1;
            }
        }
        return cnt;
    }
};