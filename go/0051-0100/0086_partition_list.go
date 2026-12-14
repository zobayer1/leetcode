package main

/* 86. Partition List */

func partition(head *ListNode, x int) *ListNode {
	larger := &ListNode{}
	curr := &ListNode{Next: head}
	dummyc := curr
	dummyl := larger
	for curr.Next != nil {
		if curr.Next.Val >= x {
			larger.Next = curr.Next
			curr.Next = curr.Next.Next
			larger = larger.Next
		} else {
			curr = curr.Next
		}
	}
	larger.Next = nil
	curr.Next = dummyl.Next
	return dummyc.Next
}
