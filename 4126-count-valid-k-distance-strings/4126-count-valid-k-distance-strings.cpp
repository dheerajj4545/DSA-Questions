class Solution {
public:
    const long long MOD = 1000000007;
    long long power(long long a, int b) {
        long long ans = 1;

        while (b > 0) {
            if (b & 1) {
                ans = ans * a % MOD;
            }

            a = a * a % MOD;
            b >>= 1;
        }
        return ans;
    }

    int countValidStrings(int n, int k) {
        int first = min(n, k);

        long long ans = power(26, first);
        ans = ans * power(25, n - first) % MOD;

        return (int)ans;
    }
};