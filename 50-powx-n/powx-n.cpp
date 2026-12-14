class Solution {
public:
    double poww(double x, long long n) {
        double ans = 1.0;

        while(n > 0) {
            if(n % 2 == 1) {
                ans *= x;
                n--;
            }
            else {
                x *= x;
                n /= 2;
            }
        }
        return ans;
    }

    double myPow(double x, int n) {
        long long p = n;

        if(p < 0) {
            return 1.0 / poww(x, -p);
        }

        return poww(x, p);
    }
}
;