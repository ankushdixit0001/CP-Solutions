/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
private:
    ListNode* merge(ListNode* head1, ListNode* head2) {
        if (!head1)
            return head2;
        if (!head2)
            return head1;

        ListNode* dummyNode = new ListNode(0);
        ListNode* temp = dummyNode;
        while (head1 && head2) {
            if (head1->val < head2->val) {
                temp->next = head1;
                head1 = head1->next;
            } else {
                temp->next = head2;
                head2 = head2->next;
            }
            temp = temp->next;
        }

        if (head1)
            temp->next = head1;
        if (head2)
            temp->next = head2;

        ListNode* result = dummyNode->next;
        delete dummyNode;

        return result;
    }

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* head = nullptr;
        for (int i = 0; i < lists.size(); i++) {
            head = merge(head, lists[i]);
        }
        return head;
    }
};