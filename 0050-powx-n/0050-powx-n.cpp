class Solution {
    double posPow(double x, long long n) {
        if (n == 0)
            return 1.0;

        double half = posPow(x, n / 2);

        if (n % 2 == 0)
            return half * half;

        return x * half * half;
    }

public:
    double myPow(double x, int n) {
        long long power = n;

        if (power < 0) {
            return 1.0 / posPow(x, -power);
        }

        return posPow(x, power);
    }
};
