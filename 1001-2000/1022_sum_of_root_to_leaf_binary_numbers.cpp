// Problem 1022: Sum of Root To Leaf Binary Numbers
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/sum-of-root-to-leaf-binary-numbers/

class Solution {
public:
    int dfs(TreeNode* node,int val){
        if(node==nullptr){
            return 0;
        }
        val=(val<<1)+node->val;
        if(node->left==nullptr&&node->right==nullptr){
            return val;
        }
        return dfs(node->left,val)+dfs(node->right,val);
    }
    int sumRootToLeaf(TreeNode* root) {
        return dfs(root,0);
    }
};