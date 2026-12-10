## Problem: Maximum Subarray (Medium)
**Link:** https://leetcode.com/problems/maximum-subarray/

### Approach
Used Kadane's algorithm by tracking `currentSum` (either starting fresh at `nums[i]` or extending the previous subarray) and updating `maxSum` at each index.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Initializing both `currentSum` and `maxSum` to `nums[0]` handles arrays containing only negative numbers cleanly.