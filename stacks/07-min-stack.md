## Problem: Min Stack (Medium)
**Link:** https://leetcode.com/problems/min-stack/

### Approach
Maintained an auxiliary `minSt` alongside `mainSt` that pushes a value whenever it is less than or equal to the current minimum, allowing `getMin()` to return the top of `minSt` in O(1) time.

### Complexity
- Time: O(1) for all operations (`push`, `pop`, `top`, `getMin`)
- Space: O(n)

### Notes
Using `val <= minSt.top()` instead of strict `<` ensures duplicate minimum values are tracked properly so popping one copy does not lose the remaining minimum.