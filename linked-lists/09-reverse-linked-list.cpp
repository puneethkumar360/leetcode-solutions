#ifdef LOCAL_TEST
struct ListNode {
    int val;
    ListNode* next;
};
#endif

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* previous = nullptr;
        while (head != nullptr) {
            ListNode* next = head->next;
            head->next = previous;
            previous = head;
            head = next;
        }
        return previous;
    }
};

#ifdef LOCAL_TEST
#include <cassert>
#include <iostream>

int main() {
    Solution solution;
    ListNode third{3, nullptr};
    ListNode second{2, &third};
    ListNode first{1, &second};
    assert(solution.reverseList(&first) == &third);
    assert(third.next == &second && second.next == &first && first.next == nullptr);
    assert(solution.reverseList(nullptr) == nullptr);
    ListNode single{4, nullptr};
    assert(solution.reverseList(&single) == &single && single.next == nullptr);
    std::cout << "09 Reverse Linked List: 3 local tests passed\n";
}
#endif
