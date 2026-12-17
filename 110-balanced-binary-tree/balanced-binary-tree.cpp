/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    // height,isbalacedornot
    pair<int, bool> isit(TreeNode* root) {
        pair<int, bool> out,lp,rp;
        if (root == NULL) {
            return {0, true};
        }

        lp = isit(root->left);
        rp = isit(root->right);

        out.first = max(lp.first, rp.first) + 1;
        if(lp.second && rp.second){
            if (abs(lp.first - rp.first) > 1) {
                out.second = false;
            } else {
                out.second = true;
            }
        }
        else if(!lp.second || !rp.first){out.second = false;}
        return out;
    }
    bool isBalanced(TreeNode* root) {
        pair<int, bool> ans = isit(root);
        return ans.second;
    }
};