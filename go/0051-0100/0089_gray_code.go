package main

/* 89. Gray Code */

func grayCode(n int) []int {
	k := (1 << n)
	res := make([]int, k)
	for i := range k {
		res[i] = (i ^ (i >> 1))
	}
	return res
}
