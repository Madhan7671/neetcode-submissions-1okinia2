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
    int goodNodes(TreeNode* root) {
        if(!root)
        {
            return 0;
        }
        queue<pair<TreeNode*,int>>q;
        int ans=0;
        q.push({root,root->val});
        while(!q.empty())
        {
            auto [temp,x]=q.front();
            q.pop();
            if(temp->val>=x)
            {
                ans++;
            }
            int maxi=max(temp->val,x);
            if(temp->left)
            {
                q.push({temp->left,maxi});
            }
            if(temp->right)
            {
                q.push({temp->right,maxi});
            }
        }
        return ans;
    }
};
