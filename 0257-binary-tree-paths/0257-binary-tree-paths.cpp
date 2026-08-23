class Solution {
public:
    void solve(TreeNode* root, string path, vector<string>& ans) {
        if (root == NULL) {
            return;
        }

        // Add current node to path
        if (path.empty()) {
            path = to_string(root->val);
        } else {
            path += "->" + to_string(root->val);
        }

        // Leaf node
        if (root->left == NULL && root->right == NULL) {
            ans.push_back(path);
            return;
        }

        // Go left and right
        solve(root->left, path, ans);
        solve(root->right, path, ans);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;

        solve(root, "", ans);

        return ans;
    }
};