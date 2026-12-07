package main

/* 80. Remove Duplicates from Sorted Array II */

func removeDuplicates(nums []int) int {
	k := 0
	for _, v := range nums {
		if k < 2 || v > nums[k-2] {
			nums[k] = v
			k += 1
		}
	}
	return k
}
