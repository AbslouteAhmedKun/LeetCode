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
    vector<int> ans;
    ListNode* middleNode(ListNode* head) {
        ListNode* node = head;
        int size = 1;
        while (node->next) {
            node = node->next;
            size++;
        }
        for (int i = 0;i < size/2;i++) {
            head = head->next;
        }
        node = head;
        while (head) {
            head = head->next;
        }
        return node;
    }
};