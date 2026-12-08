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
    void insertIntoBST1(TreeNode* root, int val, TreeNode* node) {

        if (root->val > val) {
            if (root->left == NULL) {
                root->left = node;
                node->val = val;
                return;
            }
            insertIntoBST1(root->left, val, node);
        } else {
            if (root->right == NULL) {
                root->right = node;
                node->val = val;
                return;
            }
            insertIntoBST1(root->right, val, node);
        }
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* node = new TreeNode(val);

        if (root == NULL)
            return node;

        insertIntoBST1(root, val, node);

        return root;
    }
};