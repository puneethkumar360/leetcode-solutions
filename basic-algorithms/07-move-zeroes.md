## Problem: Move Zeroes (Easy)

**Link:** [LeetCode](https://leetcode.com/problems/move-zeroes/)

### Approach

Track the next position for a nonzero value while scanning from left to right. Swap each nonzero value into that position so their original order is preserved and any skipped zeroes move toward the end.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

All-zero arrays remain unchanged. The index check avoids swapping a value with itself when it is already in position.

### Result

LeetCode accepted the C++ submission with 75/75 test cases passed. [Screenshot](07-result.png) · [Submission](https://leetcode.com/problems/move-zeroes/submissions/2212921106/)
