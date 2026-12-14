// Problem 1008: Construct Binary Search Tree from Preorder Traversal
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/

class Solution {
public:
    TreeNode* dfs(vector<int>&preorder,int& index,int bound){
        if (index==preorder.size()||preorder[index]>bound){
            return nullptr;
        }
        TreeNode* node=new TreeNode(preorder[index]);
        ++index;
        node->left=dfs(preorder,index,node->val);
        node->right=dfs(preorder,index,bound);
        return node;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int index=0;
        TreeNode* root=dfs(preorder,index,INT_MAX);
        return root;
    }
};