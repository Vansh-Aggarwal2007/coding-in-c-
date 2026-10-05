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
    bool BST(TreeNode* root,long long low,long long high)
    {
        if(root==nullptr)
        return true;
        if(low>=root->val||high<=root->val)
        return false;
        return BST(root->left,low,root->val) && BST(root->right,root->val,high);
    }
    bool isValidBST(TreeNode* root) {
        return BST(root,LLONG_MIN,LLONG_MAX);
    }
};