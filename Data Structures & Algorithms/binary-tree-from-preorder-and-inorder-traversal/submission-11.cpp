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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(preorder.empty() || inorder.empty())
        {
            return nullptr;
        }
        TreeNode* root=new TreeNode(preorder[0]);
        int i=0;
        while(inorder[i]!=preorder[0])
        {
            i++;
        }
        vector<int>inleft(inorder.begin(),inorder.begin()+i);
        vector<int>inright(inorder.begin()+i+1,inorder.end());
        vector<int>preleft(preorder.begin()+1,preorder.begin()+inleft.size()+1);
        vector<int>preright(preorder.begin()+inleft.size()+1,preorder.end());
        root->left=buildTree(preleft,inleft);
        root->right=buildTree(preright,inright);
        return root;
    }
};
