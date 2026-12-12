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

    TreeNode* invertTree(TreeNode* root) {
        if(root==nullptr) return nullptr;
        // swap the left child with the right child 
        swap(root->left,root->right);
        // reccursiv ecalling 
        invertTree(root->left);
        // recurive th ecalling for the rightchild
        invertTree(root->right);
        return root;
        
    }
};