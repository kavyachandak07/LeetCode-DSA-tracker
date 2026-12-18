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
                dfs(root->left,root->left->val);
            }
            //bad node
            else{dfs(root->left,maxInPath);}
        }
        if(root->right){
            //good node
            if(root->right->val >= maxInPath){
                ans++;
                dfs(root->right,root->right->val);
            }
            //bad node
            else{dfs(root->right,maxInPath);}
        }
    }
};