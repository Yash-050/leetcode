/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    void dfs(TreeNode* root, TreeNode* target, vector<TreeNode*>& vc) {
        if (root == NULL)
            return;
        dfs(root->left, target, vc);
        // for first value entry
        if (vc.empty()) {
            dfs(root->right, target, vc);
        }
        if (!vc.empty() || root == target)
            vc.push_back(root);
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> a, b;
        TreeNode* lca = nullptr;
        dfs(root, p, a);
        dfs(root, q, b);
          int i = a.size() - 1, j = b.size() - 1;
        while (i >= 0 && j >= 0 && a[i] == b[j]) {
            lca = a[i];
            i--, j--;
        }
        return lca;
    }
};