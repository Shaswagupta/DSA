/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
    int maxim(TreeNode* node, int& maxi) {
        if (node == NULL)
            return 0;
        int lf = max(0, maxim(node->left, maxi));
        int rf = max(0, maxim(node->right, maxi));
        maxi = max(maxi, node->val + lf + rf);
        return node->val + max(lf, rf);
    }

public:
    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        maxim(root, maxi);
        return maxi;
    }
};