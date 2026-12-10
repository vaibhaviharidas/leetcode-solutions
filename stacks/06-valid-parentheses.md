## Problem: Valid Parentheses (Easy)
**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Used a `stack<char>` to push every opening bracket as it appears. When a closing bracket is encountered, we verify the stack is non-empty and its top element matches the corresponding opening bracket before popping.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Checking `st.empty()` both before popping and at the very end handles edge cases like standalone closing brackets (`"]"`) or unclosed opening brackets (`"((("`).