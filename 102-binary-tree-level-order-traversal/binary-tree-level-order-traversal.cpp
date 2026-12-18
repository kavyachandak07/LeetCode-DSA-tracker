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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(!root){return {};}
        vector<vector<int>> output;
        queue<TreeNode*> que;
        que.push(root);
        while(!que.empty()){
            int level = que.size();
            vector<int> curr(level);
            for(int i =0 ;i<level;i++){
                if(que.front()->left){que.push(que.front()->left);}
                if(que.front()->right){que.push(que.front()->right);}
                curr[i] = que.front()->val;
                que.pop();
            }
            output.push_back(curr);
        }
        return output;
    }
};