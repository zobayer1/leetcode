package main

/* 91. Decode Ways */

func numDecodings(s string) int {
	dp := make([]int, len(s)+1)
	dp[len(s)] = 1
	for i := len(s) - 1; i >= 0; i-- {
		if dp[i+1] != 0 && s[i] >= '1' && s[i] <= '9' {
			dp[i] += dp[i+1]
		}
		if i+1 <= len(s)-1 && dp[i+2] != 0 {
			if s[i] == '1' && s[i+1] >= '0' && s[i+1] <= '9' {
				dp[i] += dp[i+2]
			} else if s[i] == '2' && s[i+1] >= '0' && s[i+1] <= '6' {
				dp[i] += dp[i+2]
			}
		}
	}
	return dp[0]
}
