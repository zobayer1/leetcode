package main

import "strings"

/* 71. Simplify Path */

func simplifyPath(path string) string {
	parts := strings.Split(path, "/")
	var stack []string
	var sb strings.Builder
	for _, part := range parts {
		if len(part) < 1 || part == "." {
			continue
		}
		if part == ".." {
			if len(stack) > 0 {
				stack = stack[:len(stack)-1]
			}
			continue
		}
		stack = append(stack, part)
	}
	for _, part := range stack {
		sb.WriteByte('/')
		sb.WriteString(part)
	}
	if sb.Len() == 0 {
		sb.WriteByte('/')
	}
	return sb.String()
}
