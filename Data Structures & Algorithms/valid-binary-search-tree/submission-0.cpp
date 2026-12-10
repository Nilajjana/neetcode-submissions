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
    bool verify(TreeNode* node,long long minval,long long maxval)
    {
        if(node==nullptr){
            return true;
        }
        if(node->val<=minval|| node->val>=maxval)
        {
            return false;
        }
        return verify(node->left,minval,node->val) && verify(node->right,node->val,maxval);
    }
    bool isValidBST(TreeNode* root) {
        long long a,b;
        a=LLONG_MIN,b=LLONG_MAX;
        return verify(root,a,b);
    }
};
