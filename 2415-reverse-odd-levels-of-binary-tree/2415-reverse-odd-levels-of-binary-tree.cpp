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
void dfs(TreeNode* left,TreeNode* right,int level)
{
    // base case condition 
    if(left==nullptr|| right==nullptr)
    {
        return ;
    }
     // Reverse values at odd levels
        if(level % 2 == 1) {
            swap(left->val, right->val);
            // using the swap function we can easily swap the values 
        }
    // now reccursive call 
    dfs(left->left, right->right,level+1);
    dfs(left->right, right->left,level+1);
    // reccursive calling with passed with the address pointer 

}
    TreeNode* reverseOddLevels(TreeNode* root) {
        if(root==nullptr) return nullptr;
         dfs(root->left, root->right, 1);
         return root;
        // 1. val -> store the nodes value 
        // 2. left → Stores the address of its left child.
        // 3. right → Stores the address of its right child.
    }
};