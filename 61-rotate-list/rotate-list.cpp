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
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head) return head; 
        ListNode* rotate = head;
        int n = 1;
        while (rotate->next) {
            n += 1;
            rotate = rotate->next;
        }
        if (n == 1) return head;
        if (k >= n) k = k%n;
        k = n - k;
        rotate->next = head;
        rotate = head;
        k--;
        while (k--) {
            rotate = rotate->next;
        }
        head = rotate->next;
        rotate->next = nullptr;
        return head;
    }
};