struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

/* 82. Remove Duplicates from Sorted List II */

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* curr = new ListNode(0, head);
        ListNode* dummy = curr;
        while (curr->next != nullptr) {
            ListNode* next = curr->next->next;
            while (next != nullptr && curr->next->val == next->val) next = next->next;
            if (curr->next->next != next) curr->next = next;
            else curr = curr->next;
        }
        return dummy->next;
    }
};