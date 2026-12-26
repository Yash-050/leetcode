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
        ListNode* ans = nullptr;
        ListNode* tail = nullptr;

        priority_queue<int, vector<int>, greater<int>> pq;

        for (ListNode* i : lists) {
            while (i != NULL) {
                pq.push(i->val);
                i = i->next;
            }
        }

        while (!pq.empty()) {
            ListNode* node = new ListNode(pq.top());
            pq.pop();

            if (ans == nullptr) {
                ans = node;
                tail = node;
            }
            else {
                tail->next = node;
                tail = node;
            }
        }

        return ans;
    }
};