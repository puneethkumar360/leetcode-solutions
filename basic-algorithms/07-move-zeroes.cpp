#include <utility>
#include <vector>

class Solution {
public:
    void moveZeroes(std::vector<int>& nums) {
        std::size_t next = 0;
        for (std::size_t read = 0; read < nums.size(); ++read) {
            if (nums[read] != 0) {
                if (next != read) {
                    std::swap(nums[next], nums[read]);
                }
                ++next;
            }
        }
    }
};

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    Solution solution;
    std::vector<int> typical{0, 1, 0, 3, 12};
    solution.moveZeroes(typical);
    assert((typical == std::vector<int>{1, 3, 12, 0, 0}));
    std::vector<int> allZeroes{0, 0};
    solution.moveZeroes(allZeroes);
    assert((allZeroes == std::vector<int>{0, 0}));
    std::vector<int> noZeroes{-1, 2};
    solution.moveZeroes(noZeroes);
    assert((noZeroes == std::vector<int>{-1, 2}));
    std::cout << "07 Move Zeroes: 3 local tests passed\n";
}
#endif
