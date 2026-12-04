package main

/* 78. Subsets */

func subsets(nums []int) [][]int {
	k := len(nums)
	m := 1 << k
	res := make([][]int, 0, m)
	for i := 0; i < m; i++ {
		take := make([]int, 0, k)
		for j := 0; (1 << j) <= i; j++ {
			if i&(1<<j) != 0 {
				take = append(take, nums[j])
			}
		}
		res = append(res, take)
	}
	return res
}
