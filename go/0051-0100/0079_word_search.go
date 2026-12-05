package main

/* 79. Word Search */

var dirs = [4][2]int{{1, 0}, {-1, 0}, {0, -1}, {0, 1}}

func backtrack(board [][]byte, word string, pos, r, c int) bool {
	if pos+1 == len(word) {
		return true
	}

	tmp := board[r][c]
	board[r][c] = '#'
	found := false

	nextChar := word[pos+1]
	for _, d := range dirs {
		nr, nc := r+d[0], c+d[1]
		if nr >= 0 && nr < len(board) && nc >= 0 && nc < len(board[0]) && board[nr][nc] == nextChar {
			if backtrack(board, word, pos+1, nr, nc) {
				found = true
				break
			}
		}
	}

	board[r][c] = tmp
	return found
}

func exist(board [][]byte, word string) bool {
	m, n := len(board), len(board[0])
	if len(word) > m*n {
		return false
	}
	for i := 0; i < m; i++ {
		for j := 0; j < n; j++ {
			if board[i][j] == word[0] && backtrack(board, word, 0, i, j) {
				return true
			}
		}
	}
	return false
}
