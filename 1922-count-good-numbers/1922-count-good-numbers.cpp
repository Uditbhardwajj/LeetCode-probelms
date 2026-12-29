// class Solution {
// public:
//     int countGoodNumbers(long long n) {
//         long long mod = 1e9 + 7;

//         long long even = (n + 1) / 2;
//         long long odd = n / 2;

//         long long ans = 1;

//         for (int i = 0; i < even; i++) {
//             ans = (ans * 5) % mod;
//         }

//         for (int i = 0; i < odd; i++) {
//             ans = (ans * 4) % mod;
//         }

//         return ans;
//     }
// };




class Solution {
public:
    long long mod = 1000000007;

    long long power(long long a, long long b) {
        long long ans = 1;

        while (b > 0) {
            if (b % 2 == 1) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b = b / 2;
        }

        return ans;
    }

    int countGoodNumbers(long long n) {
        long long even = (n + 1) / 2;
        long long odd = n / 2;

        long long x = power(5, even);
        long long y = power(4, odd);

        return (x * y) % mod;
    }
};

