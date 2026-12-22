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
void dfs(TreeNode* node,string path,vector<string>&ans)
{
    if(node==nullptr) return ;
    path+=to_string(node->val);
    if (node->left == nullptr && node->right == nullptr) {
            ans.push_back(path);
            return;
        }
        path+="->";
        dfs(node->left,path,ans);
        dfs(node->right,path,ans);
}
    vector<string> binaryTreePaths(TreeNode* root) {
        // root of the Binary Tree is given (Binary tree means atmost 2 nodes )
        // so Here we need of the Backtrack
        // root to leaf nodes in any order
        // means we have to use the DFS
        vector<string> ans;

        if (root == nullptr)
            return ans;
            dfs(root,"",ans);
            return ans;

    }
};