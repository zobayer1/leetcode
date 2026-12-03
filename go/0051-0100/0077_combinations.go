package main

/* 77. Combinations */

func combine(n int, k int) [][]int {
	m := min(n, k)
	count := 1
	for i := 1; i <= m; i++ {
		count = count * (n - i + 1) / i
	}

	res := make([][]int, 0, count)
	curr := (uint32(1) << k) - 1
	limit := uint32(1) << n

	for curr < limit {
		comb := make([]int, 0, k)
		val := curr
		for i := 1; val > 0; i++ {
			if val&1 > 0 {
				comb = append(comb, i)
			}
			val >>= 1
		}
		res = append(res, comb)

		c := curr & -curr
		r := curr + c
		curr = (((r ^ curr) >> 2) / c) | r
	}

	return res
}
