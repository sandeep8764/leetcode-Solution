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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* pre = dummy;
        ListNode* curr = head;
        while (curr!=nullptr) {
            if (curr->next != nullptr && curr->val == curr->next->val) {
                int dub = curr->val;
                while (curr!=nullptr && curr->val == dub) {
                    curr = curr->next;
                }
                pre->next = curr;

            } else {
                pre = curr;
                curr = curr->next;
            }
        }
        ListNode* result = dummy->next;
        delete dummy;
        return result;
    }
};