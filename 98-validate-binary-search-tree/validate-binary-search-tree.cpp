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
    bool flag= true;
    bool isValidBST(TreeNode* root) {
        dfs(root->left, LLONG_MIN , root->val );
        dfs(root->right, root->val, LLONG_MAX);
        return flag;
        
    }
    void dfs(TreeNode* root,long long lowerLimit , long long upperLimit){
        if(!flag || root ==NULL){
            return;
        }
        if(root->val <= lowerLimit || root->val >= upperLimit){
            flag = false;
            return;
        }
        dfs(root->left, lowerLimit ,root->val);
        dfs(root->right ,root->val , upperLimit);
    }
};