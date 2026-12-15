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
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        vector<int> inorder = preorder;
        sort(inorder.begin(), inorder.end());
        unordered_map<int, int> mp;

        for (int i = 0; i < inorder.size(); i++)
            mp[inorder[i]] = i;

        int idx = 0;

        return solve(inorder, preorder, idx, 0, inorder.size() - 1, mp);
    }
    TreeNode* solve(vector<int>& inorder, vector<int>& preorder, int& idx,
                    int inst, int inend, unordered_map<int, int>& mp) {

        if (inst > inend)
            return NULL;

        int val = preorder[idx++];

        TreeNode* root = new TreeNode(val);

        int inroot = mp[val];

        root->left = solve(inorder, preorder, idx, inst, inroot - 1, mp);

        root->right = solve(inorder, preorder, idx, inroot + 1, inend, mp);

        return root;
    }
};