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
    vector<int> ans1, ans2;
    bool isPalindrome(ListNode* head) {
        int size = 0;
        for (ListNode* node = head; node; node = node->next) size++;
        for (int i = 0; i < size / 2; i++) {
            ans1.push_back(head->val);
            head = head->next;
        }
        if (size % 2 == 1) head = head->next;  // skip the middle
        while (head) {
            ans2.push_back(head->val);
            head = head->next;
        }
        reverse(ans2.begin(), ans2.end());
        return ans1 == ans2;
    }
};

// class Solution {
// public:
//     vector<int> arr1, arr2;
//     bool isPalindrome(ListNode* head) {
//         ListNode* node = head;
//         int size = 1;
//         while (node->next) {
//             node = node->next;
//             size++;
//         }
//         if (size % 2 == 0) {
//             for (int i = 0;i < size/2;i++) {
//                 arr1.push_back(head->val);
//                 head = head->next;
//             }
//             for (int i = size/2;i < size;i++) {
//                 arr2.push_back(head->val);
//                 head = head->next;
//             }
//             reverse(arr2.begin(),arr2.end());
//             return arr1 == arr2;
//         }
//         for (int i = 0;i < size/2;i++) {
//             arr1.push_back(head->val);
//             head = head->next;
//         }
//         node = head->next;
//         head->next = node->next;
//         for (int i = size/2;i < size;i++) {
//             arr2.push_back(head->val);
//             head = head->next;
//         }
//         reverse(arr2.begin(),arr2.end());
//         return arr1 == arr2;
//     }
// };