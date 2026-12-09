package main

/* 82. Remove Duplicates from Sorted List II */

func deleteDuplicates2(head *ListNode) *ListNode {
	curr := &ListNode{Val: 0, Next: head}
	dummy := curr
	for curr.Next != nil {
		next := curr.Next.Next
		for next != nil && curr.Next.Val == next.Val {
			next = next.Next
		}
		if curr.Next.Next != next {
			curr.Next = next
		} else {
			curr = curr.Next
		}
	}
	return dummy.Next
}
