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
        vector<int> ans;
        ListNode* temp = head;
        unordered_map<int, int> mp;
        while (temp != nullptr) {
            ans.push_back(temp->val);
            mp[temp->val]++;
            temp = temp->next;
        }
        // for the removal of the
        // ans.erase(unique(ans.begin(), ans.end()));
        // ans.erase(unique(ans.begin(), ans.end()), ans.end());

        // now create the linked list
        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;
        for (int x : ans) {
            if (mp[x] == 1) {
                curr->next = new ListNode(x);
                curr = curr->next;
            }
        }
        ListNode* result = dummy->next;

        delete dummy;

        return result;
    }
};