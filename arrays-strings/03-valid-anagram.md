## Problem: Valid Anagram (Easy)

**Link:** [LeetCode](https://leetcode.com/problems/valid-anagram/)

### Approach

Reject strings of different lengths, then count each lowercase letter in the first string. Subtract the counts for the second string and reject any letter that is used more often than it appears in the first.

### Complexity

- Time: O(n)
- Space: O(1) auxiliary space for 26 counters, excluding input parameters

### Notes

Equal length is insufficient when character frequencies differ, as in `aabb` and `abbb`.

### Result

LeetCode accepted the C++ submission with 56/56 test cases passed. [Screenshot](03-result.png) · [Submission](https://leetcode.com/problems/valid-anagram/submissions/2212919617/)
