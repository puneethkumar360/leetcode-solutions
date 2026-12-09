#include <string>
#include <vector>

class Solution {
public:
    bool isValid(std::string text) {
        std::vector<char> expected;
        for (char symbol : text) {
            switch (symbol) {
                case '(':
                    expected.push_back(')');
                    break;
                case '[':
                    expected.push_back(']');
                    break;
                case '{':
                    expected.push_back('}');
                    break;
                default:
                    if (expected.empty() || expected.back() != symbol) {
                        return false;
                    }
                    expected.pop_back();
            }
        }
        return expected.empty();
    }
};

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    Solution solution;
    assert(solution.isValid("{[()]}"));
    assert(!solution.isValid("([)]"));
    assert(!solution.isValid("]"));
    assert(!solution.isValid("("));
    std::cout << "08 Valid Parentheses: 4 local tests passed\n";
}
#endif
