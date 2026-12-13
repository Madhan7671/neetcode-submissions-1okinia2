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
int ans=INT_MIN;
int fn(TreeNode* root)
{
    if(!root)
    {
        return 0;
    }
    int lt=max(0,fn(root->left));
    int rt=max(0,fn(root->right));
    ans=max(ans,root->val+lt+rt);
    return(root->val+max(lt,rt));
}
    int maxPathSum(TreeNode* root) {
        fn(root);
        return ans;
    }
};
