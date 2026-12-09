## Problem: Reverse Linked List (Easy)

**Link:** [LeetCode](https://leetcode.com/problems/reverse-linked-list/)

### Approach

Save the next node before pointing the current node back at the previously processed node. Advance both pointers until the list is exhausted, then return the last node processed as the new head.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

An empty list returns a null pointer. A one-node list keeps the same head and null next pointer.

### Result

LeetCode accepted the C++ submission with 28/28 test cases passed. [Screenshot](09-result.png) · [Submission](https://leetcode.com/problems/reverse-linked-list/submissions/2212921627/)
