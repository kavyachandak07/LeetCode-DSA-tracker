/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        //on different side of root
        int pVal = p->val , qVal = q->val , rootVal = root->val;
        // if((pVal >= rootVal && qVal<=rootVal) || (pVal <= rootVal && qVal>=rootVal)){
        //     return root;
        // }
        // // both on left side of root
        // else if(pVal < rootVal){
        //     return lowestCommonAncestor(root->left,p,q);
        // }
        // return lowestCommonAncestor(root->right,p,q);

        //given: a binary search tree
        //find 2 and 8 by bst traversal
        // LCA is lowest common ancestar sooo
        /*
            if p >=root and q=< root or vice versa, root is the LCA
            if p and q both in left subtree, thhemn LCA(root->left,p,q)
        
        
        */
        TreeNode* curr = root;
        
        while(!((pVal >= curr->val && qVal<=curr->val) || (pVal <= curr->val && qVal>=curr->val))){
            if(pVal < curr->val){curr = curr->left;}
            else{curr = curr->right;}
        }
        return curr;


    }
};

