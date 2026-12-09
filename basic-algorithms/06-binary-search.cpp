#include <vector>

class Solution {
public:
    int search(std::vector<int>& nums, int target) {
        int left = 0;
        int right = static_cast<int>(nums.size());
        while (left < right) {
            const int middle = left + (right - left) / 2;
            if (nums[middle] == target) {
                return middle;
            }
            if (nums[middle] < target) {
                left = middle + 1;
            } else {
                right = middle;
            }
        }
        return -1;
    }
};

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    Solution solution;
    std::vector<int> typical{-1, 0, 3, 5, 9, 12};
    assert(solution.search(typical, 9) == 4);
    assert(solution.search(typical, 2) == -1);
    std::vector<int> single{5};
    assert(solution.search(single, 5) == 0);
    assert(solution.search(single, -5) == -1);
    std::cout << "06 Binary Search: 4 local tests passed\n";
}
#endif
