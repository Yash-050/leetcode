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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int> v;

        for (auto head : lists) {
            while (head != NULL) {
                v.push_back(head->val);
                head = head->next;
            }
        }

        sort(v.begin(), v.end());

        ListNode dummy(0);
        ListNode* temp = &dummy;

        for (int x : v) {
            temp->next = new ListNode(x);
            temp = temp->next;
        }

        return dummy.next;
    }
};