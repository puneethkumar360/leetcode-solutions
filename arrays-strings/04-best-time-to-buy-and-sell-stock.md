## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** [LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

### Approach

Keep the lowest price already scanned and use it to calculate the profit from selling today. Track the best profit and update the minimum price after each day.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Descending prices and a single price both return zero because there is no profitable trade.

### Result

LeetCode accepted the C++ submission with 213/213 test cases passed. [Screenshot](04-result.png) · [Submission](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/submissions/2212919943/)
