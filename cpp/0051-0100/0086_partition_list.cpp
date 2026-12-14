struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

/* 86. Partition List */

class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* smallDummy = new ListNode();
        ListNode* largeDummy = new ListNode();
        ListNode* small = smallDummy;
        ListNode* large = largeDummy;
        for (auto curr = head; curr != nullptr; curr = curr->next) {
            if (curr-> val < x) {
                small->next = curr;
                small = small->next;
            } else {
                large->next = curr;
                large = large->next;
            }
        }
        large->next = nullptr;
        small->next = largeDummy->next;
        return smallDummy->next;
    }
};
