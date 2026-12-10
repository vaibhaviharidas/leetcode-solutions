## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
Maintained `left` and `right` pointers defining the search space and repeatedly compared the middle element `mid = left + (right - left) / 2` against `target`, halving the search interval each step.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Computing `mid` as `left + (right - left) / 2` prevents potential integer overflow compared to `(left + right) / 2`.