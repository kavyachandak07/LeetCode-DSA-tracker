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
    int ans = 1;
    int goodNodes(TreeNode* root) {
        //root is not null
        dfs(root,root->val);
        return ans;
        
    }
    void dfs(TreeNode* root, int maxInPath){
        if(!root){return;}
        if(root->left){
            //good node
            if(root->left->val >= maxInPath){
                ans++;
            }
            int newmax= max(maxInPath,root->left->val);
            dfs(root->left,newmax);
        }
        if(root->right){
            //good node
            if(root->right->val >= maxInPath){
                ans++;
            }
            int newmax= max(maxInPath,root->right->val);
            dfs(root->right,newmax);
        }
    }
};