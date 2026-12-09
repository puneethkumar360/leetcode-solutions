#include <array>
#include <string>

class Solution {
public:
    bool isAnagram(std::string first, std::string second) {
        if (first.size() != second.size()) {
            return false;
        }

        std::array<int, 26> counts{};
        for (char letter : first) {
            ++counts[letter - 'a'];
        }
        for (char letter : second) {
            if (--counts[letter - 'a'] < 0) {
                return false;
            }
        }
        return true;
    }
};

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    Solution solution;
    assert(solution.isAnagram("anagram", "nagaram"));
    assert(!solution.isAnagram("aabb", "abbb"));
    assert(!solution.isAnagram("a", "aa"));
    std::cout << "03 Valid Anagram: 3 local tests passed\n";
}
#endif
