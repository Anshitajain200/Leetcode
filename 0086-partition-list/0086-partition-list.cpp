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
    ListNode* partition(ListNode* head, int x) {
        if (head == nullptr || head->next == nullptr)
            return head;

        ListNode dummy(0);
        dummy.next = head;

        ListNode* prev = &dummy;
        ListNode* beforeCurr = &dummy;
        ListNode* curr = head;

        while (curr != nullptr) {

            if (curr->val < x) {

                if (prev->next == curr) {
                    prev = curr;
                    beforeCurr = curr;
                    curr = curr->next;
                }
                else {
                    beforeCurr->next = curr->next;
                    curr->next = prev->next;
                    prev->next = curr;

                    prev = curr;
                    curr = beforeCurr->next;
                }
            }
            else {
                beforeCurr = curr;
                curr = curr->next;
            }
        }

        return dummy.next;
    }
};