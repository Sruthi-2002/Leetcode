class Solution {
public:
    int peopleAwareOfSecret(int n, int delay, int forget) {
        const int MOD = 1'000'000'007;
        vector<long long> dp(n + 1, 0);
        dp[1] = 1;

        long long sharing = 0; 

        for (int day = 2; day <= n; day++) {

            // People who start sharing today
            if (day - delay >= 1)
                sharing = (sharing + dp[day - delay]) % MOD;

            // People who forget today stop sharing
            if (day - forget >= 1)
                sharing = (sharing - dp[day - forget] + MOD) % MOD;

            dp[day] = sharing;  
        }

        long long ans = 0;
        // Count people who still know at day n
        for (int day = n - forget + 1; day <= n; day++) {
            if (day >= 1)
                ans = (ans + dp[day]) % MOD;
        }

        return ans;
    }
};
