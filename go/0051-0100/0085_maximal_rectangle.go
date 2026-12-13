package main

/* 85. Maximal Rectangle */

func maximalRectangle(matrix [][]byte) int {
	best := 0
	r, c := len(matrix), len(matrix[0])
	heights := make([]int, c)
	for i := range r {
		for j := range c {
			if matrix[i][j] == '0' {
				heights[j] = 0
			} else {
				heights[j] += 1
			}
		}
		best = max(best, largestRectangleArea(heights))
	}
	return best
}
