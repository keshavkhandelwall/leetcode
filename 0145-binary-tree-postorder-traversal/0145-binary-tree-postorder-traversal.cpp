class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        if (root == NULL) {
            return {};
        }

        vector<int> ans;

        // 1. Process Left Subtree
        vector<int> left = postorderTraversal(root->left);
        ans.insert(ans.end(), left.begin(), left.end());

        // 2. Process Right Subtree
        vector<int> right = postorderTraversal(root->right);
        ans.insert(ans.end(), right.begin(), right.end());

        // 3. Process Root Node
        ans.push_back(root->val);

        return ans;
    }
};
