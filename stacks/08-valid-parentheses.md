## Problem: Valid Parentheses (Easy)

**Link:** [LeetCode](https://leetcode.com/problems/valid-parentheses/)

### Approach

Push the expected closing symbol onto a stack for each opening bracket. A closing bracket must match the top of the stack, and the stack must be empty when the input ends.

### Complexity

- Time: O(n)
- Space: O(n) auxiliary space

### Notes

The string `([)]` has balanced counts but closes brackets in the wrong order. A closing bracket with an empty stack also fails.

### Result

LeetCode accepted the C++ submission with 103/103 test cases passed. [Screenshot](08-result.png) · [Submission](https://leetcode.com/problems/valid-parentheses/submissions/2212921394/)
