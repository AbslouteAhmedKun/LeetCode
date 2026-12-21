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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int k = 0;
        ListNode* node = head;
        while (head->next) {
            head = head->next;
            k++;
        }
        int loop = k - n;
        if (loop < 0) return node->next;
        head = node;
        while (loop--) {
            head = head->next;
        }
        ListNode* node2 = head->next;
        head->next = node2->next;
        return node;
    }
};