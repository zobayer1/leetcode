#include <string>

using namespace std;

/* 91. Decode Ways */

class Solution {
    int dp[101] = {0};
public:
    int numDecodings(string s) {
        int n = s.size();
        dp[n] = 1;
        for (int i = n - 1; i >= 0; i--) {
            if (dp[i+1] != 0 && s[i] >= '1' && s[i] <= '9') {
                dp[i] += dp[i+1];
            }
            if (i+1 <= n-1 && dp[i+2] != 0) {
                if (s[i] == '1' && s[i+1] >= '0' && s[i+1] <= '9') {
                    dp[i] += dp[i+2];
                } else if (s[i] == '2' && s[i+1] >= '0' && s[i+1] <= '6') {
                    dp[i] += dp[i+2];
                }
            }
        }
        return dp[0];
    }
};
