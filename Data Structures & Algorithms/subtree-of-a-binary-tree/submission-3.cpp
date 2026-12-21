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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        string r1=serialize(root);
        string r2=serialize(subRoot);
        if(r2.length()  > r1.length())return false;
        int j=0;
        int k=0;
        for(int i=0;i<r1.length();i++){
              while (i < r1.length() && k < r2.length() && r1[i] == r2[k]) {
                i++;
                k++;
            }
            i=j+1;
            j++;

            if (k == r2.length()) return true;
            
            k = 0;
        }
        return false;
    }
    string serialize(TreeNode* root){
        string s;
        _serialize(root,s);
        return s;
    }
    void _serialize(TreeNode*root, string& s){
        if(!root){
            s+="#,";
            return ;
        }
        s+=to_string(root->val) + ',';
        _serialize(root->left,s);
        _serialize(root->right,s);
    }
};
