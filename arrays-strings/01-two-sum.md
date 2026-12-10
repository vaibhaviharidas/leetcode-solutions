## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
Used an `unordered_map` to store visited numbers and their indices in a single pass. For each element, we check if `target - nums[i]` is already in the map to return both indices immediately.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Checking the map before inserting the current element avoids matching an element with itself while still handling duplicate values like `[3, 3]`.