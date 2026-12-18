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
    void inorder(TreeNode* root, vector<TreeNode*>& arr) {
        if (!root)
            return;

        inorder(root->left, arr);
        arr.push_back(root);
        inorder(root->right, arr);
    }

    void recoverTree(TreeNode* root) {
        vector<TreeNode*> arr;
        inorder(root, arr);

        vector<int> crr;

        for (auto node : arr) {
            crr.push_back(node->val);
        }

        sort(crr.begin(), crr.end());

        int first_wrong = -1, second_wrong = -1;

        for (int i = 0; i < arr.size(); i++) {
            if (crr[i] != arr[i]->val) {
                if (first_wrong == -1)
                    first_wrong = i;

                second_wrong = i;
            }
        }

        swap(arr[first_wrong]->val, arr[second_wrong]->val);
    }
};