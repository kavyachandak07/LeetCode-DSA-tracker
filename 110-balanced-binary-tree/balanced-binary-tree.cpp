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
    bool flag = true;
    bool isBalanced(TreeNode* root) {
        int h = dfs(root);
        return flag;
    }

    int dfs(TreeNode* root){
        if(!flag || root == NULL ){return 0;}

        int l = dfs(root->left);
        int r = dfs(root->right);
        if( ((l -r) >1 ) || ((r-l) >1) ){
            flag=false;
            return 0;
        }
        return (max(l,r) + 1);

    }
};