#include <algorithm>
#include <vector>

class Solution {
public:
    int maxProfit(std::vector<int>& prices) {
        if (prices.empty()) {
            return 0;
        }

        int cheapest = prices.front();
        int profit = 0;
        for (int price : prices) {
            profit = std::max(profit, price - cheapest);
            cheapest = std::min(cheapest, price);
        }
        return profit;
    }
};

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    Solution solution;
    std::vector<int> typical{7, 1, 5, 3, 6, 4};
    assert(solution.maxProfit(typical) == 5);
    std::vector<int> descending{7, 6, 4, 3, 1};
    assert(solution.maxProfit(descending) == 0);
    std::vector<int> single{4};
    assert(solution.maxProfit(single) == 0);
    std::cout << "04 Best Time to Buy and Sell Stock: 3 local tests passed\n";
}
#endif
