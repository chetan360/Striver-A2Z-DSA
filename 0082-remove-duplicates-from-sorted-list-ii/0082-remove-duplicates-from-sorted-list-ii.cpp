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
        if(head==nullptr || head->next==nullptr) return head;

        ListNode* temp = new ListNode(-1);
        temp->next = head;
        ListNode* slow = temp;
        ListNode* fast = head;

        while(fast && fast->next) {
            if(fast->val == fast->next->val) { //check all same val
                while(fast->next && fast->val == fast->next->val)
                    fast = fast->next; //skip same vals
                slow->next = fast->next; //jump to next unique
            } else slow = slow->next; //move slow if unique
            fast = fast->next; //move fast in any case
        }

        return temp->next;
    }
};