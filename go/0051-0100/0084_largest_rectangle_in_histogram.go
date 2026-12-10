package main

/* 84. Largest Rectangle in Histogram */

func largestRectangleArea(heights []int) int {
	stck := make([]int, 0, len(heights))
	maxArea := 0
	for i := 0; i <= len(heights); i++ {
		c := 0
		if i < len(heights) {
			c = heights[i]
		}
		for len(stck) > 0 && heights[stck[len(stck)-1]] > c {
			h := heights[stck[len(stck)-1]]
			stck = stck[:len(stck)-1]
			left := -1
			if len(stck) > 0 {
				left = stck[len(stck)-1]
			}
			maxArea = max(maxArea, h*(i-left-1))
		}
		stck = append(stck, i)
	}
	return maxArea
}
