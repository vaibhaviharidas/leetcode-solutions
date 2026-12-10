## Problem: Reverse String (Easy)
**Link:** https://leetcode.com/problems/reverse-string/

### Approach
Used two pointers (`left` at index `0` and `right` at the end) moving inward toward the center, swapping characters in place until they meet.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Single-character inputs terminate immediately since `left < right` is false from the start.