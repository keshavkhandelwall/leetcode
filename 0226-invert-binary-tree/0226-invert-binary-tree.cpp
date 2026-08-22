class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == NULL) {
            return NULL;
        }

        // 1. Recursive calls for left and right subtrees
        TreeNode* left = invertTree(root->left);
        TreeNode* right = invertTree(root->right);

        // 2. Swap the pointers
        root->left = right;
        root->right = left;

        // 3. Return the modified root
        return root;
    }
};