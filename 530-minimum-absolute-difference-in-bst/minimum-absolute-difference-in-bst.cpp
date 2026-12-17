/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* point = nullptr;
    int best = INT_MAX;
    int getMinimumDifference(TreeNode* root) {
        dfs(root);
        return best;
    }
    void dfs(TreeNode* node) {
        if (!node) {return;}
        dfs(node->left);
        if (point) {best = min(best,node->val - point->val);}
        point = node;
        dfs(node->right);
    }
};