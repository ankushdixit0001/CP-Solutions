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
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        ListNode* prev = head;
        int size = 0;
        while (temp != NULL) {
            temp = temp->next;
            size++;
        }
        if (size == 1) {
            return NULL;
        }
        if (size == n) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }
        for (int i = 1; i < (size - n); i++) {
            prev = prev->next;
        }
        ListNode* todel = prev->next;
        prev->next = prev->next->next;
        delete todel;
        return head;
    }
};