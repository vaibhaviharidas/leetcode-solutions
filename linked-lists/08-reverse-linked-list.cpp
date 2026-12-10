#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr != nullptr) {
            ListNode* nextTemp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextTemp;
        }
        return prev;
    }
};

int main() {
    Solution sol;
    // Test 1: Typical list 1 -> 2 -> 3
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);

    ListNode* rev = sol.reverseList(head);
    assert(rev->val == 3 && rev->next->val == 2 && rev->next->next->val == 1);

    // Test 2: Edge case (empty list)
    assert(sol.reverseList(nullptr) == nullptr);

    cout << "08-reverse-linked-list passed all tests!" << endl;
    return 0;
}