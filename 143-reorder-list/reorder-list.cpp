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
    vector<ListNode*> ans;
    void reorderList(ListNode* head) {
        ListNode* cur = head;
        while (cur) {
            ans.push_back(cur);
            cur = cur->next;
        }
        int l = 0, r = ans.size() - 1;
        while (l < r) {
            ans[l]->next = ans[r];
            l++;
            if (l == r) break;
            ans[r]->next = ans[l];
            r--;
        }
        ans[l]->next = nullptr;
    }
};