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
        // method 02 using the BFS 
        if(root==nullptr) return nullptr;
        queue<TreeNode*> pq;
        pq.push(root);

        while(!pq.empty())
        {
            TreeNode* node=pq.front();
            pq.pop();
            swap(node->left, node->right);
            if(node->left!=nullptr)
            {
                pq.push(node->left);
            }
            if(node->right!=nullptr)
            {
                pq.push(node->right);
            }

        }
        return root;
        
    }
};