## Problem: Two Sum (Easy)

**Link:** [LeetCode](https://leetcode.com/problems/two-sum/)

### Approach

Scan the array once and keep a hash map from value to an earlier index. For each number, look up the value needed to reach the target before inserting the current number.

### Complexity

- Time: O(n) average, O(n²) worst case with hash collisions
- Space: O(n)

### Notes

Checking before insertion prevents reusing an index. Two copies of 3 still form a valid pair for target 6.

### Result

LeetCode accepted the C++ submission with 66/66 test cases passed. [Screenshot](01-result.png) · [Submission](https://leetcode.com/problems/two-sum/submissions/2212917369/)
