package main

import "slices"

/* 90. Subsets II */

func isValid(mask, dupMask int) bool {
	pred := (mask & dupMask) >> 1
	return (mask & pred) == pred
}

func subsetsWithDup(nums []int) [][]int {
	n := len(nums)
	k := 1 << n
	slices.Sort(nums)

	dup := 0
	for i := 1; i < n; i++ {
		if nums[i-1] == nums[i] {
			dup |= (1 << i)
		}
	}

	res := make([][]int, 0, k)
	for i := 0; i < k; i++ {
		if !isValid(i, dup) {
			continue
		}
		taken := make([]int, 0, n)
		for b := 0; (1 << b) <= i; b++ {
			if (i & (1 << b)) != 0 {
				taken = append(taken, nums[b])
			}
		}
		res = append(res, taken)
	}
	return res
}
