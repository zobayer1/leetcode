package main

/* 74. Search a 2D Matrix */

func searchMatrix(matrix [][]int, target int) bool {
	rows, cols := len(matrix), len(matrix[0])
	n := rows * cols
	lo, hi := 0, n-1
	for lo <= hi {
		mid := (lo + hi) / 2
		i, j := mid/cols, mid%cols
		if target == matrix[i][j] {
			return true
		}
		if target < matrix[i][j] {
			hi = mid - 1
		} else {
			lo = mid + 1
		}
	}
	return false
}
