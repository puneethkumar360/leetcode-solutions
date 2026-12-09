#include <string>
#include <vector>

class Solution {
public:
    std::string longestCommonPrefix(std::vector<std::string>& words) {
        if (words.empty()) {
            return {};
        }

        const std::string& first = words.front();
        std::size_t prefixLength = first.size();
        for (std::size_t row = 1; row < words.size() && prefixLength > 0; ++row) {
            const std::string& word = words[row];
            std::size_t column = 0;
            while (column < prefixLength && column < word.size()
                   && first[column] == word[column]) {
                ++column;
            }
            prefixLength = column;
        }
        return first.substr(0, prefixLength);
    }
};

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    Solution solution;
    std::vector<std::string> typical{"flower", "flow", "flight"};
    assert(solution.longestCommonPrefix(typical) == "fl");
    std::vector<std::string> hasEmptyWord{"abc", "", "abd"};
    assert(solution.longestCommonPrefix(hasEmptyWord).empty());
    std::vector<std::string> single{"abc"};
    assert(solution.longestCommonPrefix(single) == "abc");
    std::cout << "05 Longest Common Prefix: 3 local tests passed\n";
}
#endif
