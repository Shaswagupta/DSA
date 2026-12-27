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
    int hight(TreeNode* node, int& dimeter) {
        if (!node)
            return 0;
        int lf = hight(node->left, dimeter);
        int rf = hight(node->right, dimeter);
        dimeter = max(dimeter, lf + rf);

        return 1 + max(lf , rf);
    }

public:
    int diameterOfBinaryTree(TreeNode* root) {
        int dimeter = 0;
        hight(root, dimeter);
        return dimeter;
    }
};