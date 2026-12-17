
class Solution {
public:
    double myPow(double x, int n) {
        double ans = 1.0;
        long long power = n;

        bool negative = false;

        if (power < 0) {
            negative = true;
            power = -power;
        }

        while (power > 0) {
            if (power % 2 == 1) {
                ans = ans * x;
                power--;
            }
            else {
                x = x * x;
                power = power / 2;
            }
        }

        if (negative) {
            return 1.0 / ans;
        }

        return ans;
    }
};
