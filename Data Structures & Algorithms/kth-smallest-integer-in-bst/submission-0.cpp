class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        int count = 0;
        int ans = -1;

        dfs(root, count, k, ans);

        return ans;
    }

    void dfs(TreeNode* root, int& count, int k, int& ans) {
        if (!root || count >= k) return;

        dfs(root->left, count, k, ans);

        count++;

        if (count == k) {
            ans = root->val;
            return;
        }

        dfs(root->right, count, k, ans);
    }
};