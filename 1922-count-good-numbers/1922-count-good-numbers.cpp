
class Solution {
    long long MOD = 1e9 + 7;

    long long power(long long base, long long exp, long long &ans) {
        if(exp == 0) return ans;

        if(exp%2 == 1){
            ans = (ans * base) % MOD;
        }
          base = (base * base) % MOD;
          return power(base,exp/2,ans);
    }



    // // Binary Exponentiation: calculates (base^exp) % MOD
    // long long power(long long base, long long exp) {
    //     long long ans = 1;

    //     while (exp > 0) {

    //         // If exponent is odd, multiply current base into answer
    //         if (exp % 2 == 1) {
    //             ans = (ans * base) % MOD;
    //         }

    //         // Square the base and divide exponent by 2
    //         base = (base * base) % MOD;
    //         exp = exp / 2;
    //     }

    //     return ans;
    // }

public:
    int countGoodNumbers(long long n) {

        // Even indices (0, 2, 4...): 5 choices (0, 2, 4, 6, 8)
        long long even = (n + 1) / 2;

        // Odd indices (1, 3, 5...): 4 choices (2, 3, 5, 7)
        long long odd = n / 2;

        // Calculate the number of possible combinations
        long long a = 1;
        a = power(5, even, a);
        long long b = 1;
        b = power(4, odd, b);

        // Multiplication principle with modulo
        return (a * b) % MOD;
    }
};
