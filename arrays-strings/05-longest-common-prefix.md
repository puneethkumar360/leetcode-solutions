## Problem: Longest Common Prefix (Easy)

**Link:** [LeetCode](https://leetcode.com/problems/longest-common-prefix/)

### Approach

Use the first word as the candidate prefix and track how many characters still match. Compare each new word against those characters and reduce the length at the first mismatch or the end of that word.

### Complexity

- Time: O(n × m) worst case for n words of maximum length m
- Space: O(1) auxiliary space, plus O(p) for the returned prefix of length p

### Notes

An empty word immediately shrinks the shared prefix to length zero.

### Result

LeetCode accepted the C++ submission with 126/126 test cases passed. [Screenshot](05-result.png) · [Submission](https://leetcode.com/problems/longest-common-prefix/submissions/2212920322/)
