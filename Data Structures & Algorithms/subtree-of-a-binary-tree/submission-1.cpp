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
    bool isSubtree(TreeNode* p, TreeNode* q) {
        if(!p || !q) return false;
        bool res=isSame(p,q);
        if(res)return true;
        return res || isSubtree(p->left,q) || isSubtree(p->right,q);

    }
    bool isSame(TreeNode* p,TreeNode* q)
    {
        if(!p && !q) return true;
        if(!p || !q) return false;
        if(p->val != q->val)return false;
        return isSame(p->left,q->left) && isSame(p->right,q->right);
    }
};
