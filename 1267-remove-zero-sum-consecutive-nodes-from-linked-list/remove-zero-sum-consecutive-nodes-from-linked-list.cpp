class Solution {
public:
    ListNode* removeZeroSumSublists(ListNode* head) {

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        unordered_map<long long, ListNode*> mp;

        long long sum = 0;

        ListNode* curr = dummy;

        while (curr) {
            sum += curr->val;
            mp[sum] = curr;
            curr = curr->next;
        }

        sum = 0;
        curr = dummy;

        while (curr) {
            sum += curr->val;

            curr->next = mp[sum]->next;

            curr = curr->next;
        }

        return dummy->next;
    }
};