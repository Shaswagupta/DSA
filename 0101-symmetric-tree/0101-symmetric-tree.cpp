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
public:
    bool isSymmetric(TreeNode* root) {
        return root == NULL || is_simmitrical(root->left, root->right);
    }
    bool is_simmitrical(TreeNode* left, TreeNode* right) {
        if (left == NULL || right == NULL) {
            return (left == right);
        }
        if (left->val != right->val)
            return false;

        return is_simmitrical(left->left, right->right) &&
               is_simmitrical(left->right, right->left);
    }
};