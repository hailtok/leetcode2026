// Problem 951: Flip Equivalent Binary Trees
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/flip-equivalent-binary-trees/

class Solution {
public:
    bool dfs(TreeNode* node1,TreeNode* node2){
        if(!node1&&!node2){
            return true;
        }
        if(!node1||!node2||node1->val!=node2->val){
            return false;
        }
        return (dfs(node1->left,node2->left)&&dfs(node1->right,node2->right))||(dfs(node1->right,node2->left)&&dfs(node1->left,node2->right));
    }
    bool flipEquiv(TreeNode* root1, TreeNode* root2) {
        return dfs(root1,root2);
    }
};