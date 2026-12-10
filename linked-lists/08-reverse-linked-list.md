## Problem: Reverse Linked List (Easy)
**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
Iterated through the singly linked list using three pointers (`prev`, `curr`, and `nextTemp`), reversing each node's `next` pointer in place until `curr` reaches `nullptr`.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Storing `nextTemp = curr->next` before reassigning `curr->next = prev` prevents losing access to the remainder of the list.