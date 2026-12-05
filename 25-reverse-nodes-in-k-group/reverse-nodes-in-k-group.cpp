class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        
        vector<ListNode*> v;

        while (head) {
            v.push_back(head);
            head = head->next;
        }

        ListNode* dummy = new ListNode(-1);

        ListNode* newans = dummy;


        for (int i = 0; i+k <= v.size(); i += k) {
            reverse(v.begin() + i, v.begin() + i + k);
        }

        for (ListNode* head : v) {
            newans->next = head;
            newans = newans->next;
        }

        newans->next=NULL;

        return dummy->next;
        
    }
};