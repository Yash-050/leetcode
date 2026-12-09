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
    TreeNode* deleteNode(TreeNode* root, int key) {

        TreeNode* node = root;
        TreeNode* parent = nullptr;

        // Search for node
        while (node != NULL && node->val != key) {
            parent = node;

            if (node->val > key)
                node = node->left;
            else
                node = node->right;
        }

        if (node == NULL) return root;

        // Case 3: Two children
        if (node->left && node->right) {
            TreeNode* succ = node->right;

            while (succ->left != NULL) {
                succ = succ->left;
            }

            int value = succ->val;
            root = deleteNode(root, value);
            node->val = value;
            return root;
        }

        // Case 1 and 2
        TreeNode* child = (node->left != NULL) ? node->left : node->right;

        if (parent == NULL)
            return child;

        if (parent->left == node)
            parent->left = child;
        else
            parent->right = child;

        return root;
    }
};