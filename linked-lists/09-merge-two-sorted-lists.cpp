#include <iostream>
#include <cassert>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        while (list1 != nullptr && list2 != nullptr) {
            if (list1->val <= list2->val) {
                tail->next = list1;
                list1 = list1->next;
            } else {
                tail->next = list2;
                list2 = list2->next;
            }
            tail = tail->next;
        }
        tail->next = (list1 != nullptr) ? list1 : list2;
        return dummy.next;
    }
};

int main() {
    Solution sol;
    // Test 1: Typical sorted lists 1->3 and 2->4
    ListNode* l1 = new ListNode(1);
    l1->next = new ListNode(3);
    ListNode* l2 = new ListNode(2);
    l2->next = new ListNode(4);

    ListNode* merged = sol.mergeTwoLists(l1, l2);
    assert(merged->val == 1 && merged->next->val == 2 &&
           merged->next->next->val == 3 && merged->next->next->next->val == 4);

    // Test 2: Edge case (both lists empty)
    assert(sol.mergeTwoLists(nullptr, nullptr) == nullptr);

    cout << "09-merge-two-sorted-lists passed all tests!" << endl;
    return 0;
}