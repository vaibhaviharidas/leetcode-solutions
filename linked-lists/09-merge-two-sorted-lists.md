## Problem: Merge Two Sorted Lists (Easy)
**Link:** https://leetcode.com/problems/merge-two-sorted-lists/

### Approach
Used a stack-allocated sentinel `dummy` node and a `tail` pointer to stitch together the smaller current node from `list1` or `list2` iteratively, then attached any remaining nodes at the end.

### Complexity
- Time: O(n + m)
- Space: O(1)

### Notes
Using a stack-allocated dummy node (`ListNode dummy(0)`) avoids dynamic memory allocation overhead and simplifies edge cases where one or both input lists are empty.