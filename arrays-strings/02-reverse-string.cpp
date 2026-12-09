#include <utility>
#include <vector>

class Solution {
public:
    void reverseString(std::vector<char>& text) {
        for (std::size_t left = 0; left < text.size() / 2; ++left) {
            std::swap(text[left], text[text.size() - 1 - left]);
        }
    }
};

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    Solution solution;
    std::vector<char> typical{'h', 'e', 'l', 'l', 'o'};
    solution.reverseString(typical);
    assert((typical == std::vector<char>{'o', 'l', 'l', 'e', 'h'}));
    std::vector<char> single{'x'};
    solution.reverseString(single);
    assert((single == std::vector<char>{'x'}));
    std::cout << "02 Reverse String: 2 local tests passed\n";
}
#endif
