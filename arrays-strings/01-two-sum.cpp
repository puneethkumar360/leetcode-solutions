#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> previous;
        for (int index = 0; index < static_cast<int>(nums.size()); ++index) {
            const auto match = previous.find(target - nums[index]);
            if (match != previous.end()) {
                return {match->second, index};
            }
            previous.emplace(nums[index], index);
        }
        return {};
    }
};

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    Solution solution;
    std::vector<int> typical{2, 7, 11, 15};
    assert((solution.twoSum(typical, 9) == std::vector<int>{0, 1}));
    std::vector<int> duplicate{3, 3};
    assert((solution.twoSum(duplicate, 6) == std::vector<int>{0, 1}));
    std::cout << "01 Two Sum: 2 local tests passed\n";
}
#endif
