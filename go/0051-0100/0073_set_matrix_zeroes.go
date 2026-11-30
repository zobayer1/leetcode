package main

/* 73. Set Matrix Zeroes */

func setZeroes(matrix [][]int) {
	firstRow, firstCol := false, false
	for i := 0; i < len(matrix); i++ {
		if matrix[i][0] == 0 {
			firstCol = true
		}
		for j := 0; j < len(matrix[i]); j++ {
			if i == 0 {
				if matrix[i][j] == 0 {
					firstRow = true
				}
			}
			if matrix[i][j] == 0 {
				matrix[0][j] = 0
				matrix[i][0] = 0
			}
		}
	}
	for i := 1; i < len(matrix); i++ {
		for j := 1; j < len(matrix[i]); j++ {
			if matrix[i][0] == 0 || matrix[0][j] == 0 {
				matrix[i][j] = 0
			}
		}
	}
	if firstCol {
		for i := 0; i < len(matrix); i++ {
			matrix[i][0] = 0
		}
	}
	if firstRow {
		for j := 0; j < len(matrix[0]); j++ {
			matrix[0][j] = 0
		}
	}
}
