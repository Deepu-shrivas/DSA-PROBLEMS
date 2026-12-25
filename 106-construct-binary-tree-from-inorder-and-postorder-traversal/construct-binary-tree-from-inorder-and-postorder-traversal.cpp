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
    unordered_map<int, int> mp;
    int postIndex;

    TreeNode* solve(vector<int>& inorder,
                    vector<int>& postorder,
                    int left, int right) {

        if (left > right)
            return NULL;

        // Create root
        int rootVal = postorder[postIndex--];

        TreeNode* root = new TreeNode(rootVal);

        // Find root position in inorder
        int pos = mp[rootVal];

        // Build right subtree first
        root->right = solve(inorder, postorder,
                            pos + 1, right);

        // Build left subtree
        root->left = solve(inorder, postorder,
                           left, pos - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder,
                        vector<int>& postorder) {

        int n = inorder.size();

        for (int i = 0; i < n; i++) {
            mp[inorder[i]] = i;
        }

        postIndex = n - 1;

        return solve(inorder, postorder, 0, n - 1);
    }
};