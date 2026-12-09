## Problem: Binary Search (Easy)

**Link:** [LeetCode](https://leetcode.com/problems/binary-search/)

### Approach

Use a half-open interval containing the possible target indices and compare the middle value with the target. Sorted order lets each comparison discard half of the remaining interval.

### Complexity

- Time: O(log n)
- Space: O(1)

### Notes

An interval whose bounds meet means the target is absent. A one-element array still gets one comparison.

### Result

LeetCode accepted the C++ submission with 47/47 test cases passed. [Screenshot](06-result.png) · [Submission](https://leetcode.com/problems/binary-search/submissions/2212920853/)
