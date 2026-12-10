## Problem: Valid Anagram (Easy)
**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
Used a fixed size-26 frequency array to increment letter counts for `s` and decrement them for `t` in a single pass, then checked that all counts equal zero.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Checking `s.length() != t.length()` upfront immediately catches edge cases of different lengths in O(1) time.