package main

/* 87. Scramble String */

var state [30][30][31]byte

func solve(s1 string, i int, s2 string, j int, len int) byte {
	if len == 1 {
		if s1[i] == s2[j] {
			return '1'
		} else {
			return '0'
		}
	}
	if state[i][j][len] != 0 {
		return state[i][j][len]
	}
	for k := 1; k < len; k++ {
		if solve(s1, i+k, s2, j+k, len-k) == '1' {
			if solve(s1, i, s2, j, k) == '1' {
				state[i][j][len] = '1'
				return '1'
			}
		}
		if solve(s1, i+k, s2, j, len-k) == '1' {
			if solve(s1, i, s2, j+len-k, k) == '1' {
				state[i][j][len] = '1'
				return '1'
			}
		}
	}
	state[i][j][len] = '0'
	return '0'
}

func isScramble(s1 string, s2 string) bool {
	state = [30][30][31]byte{}
	return solve(s1, 0, s2, 0, len(s1)) == '1'
}
