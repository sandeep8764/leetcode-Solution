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
void inorder(TreeNode* root,vector<int> &ans)
{
    if(root==nullptr) return ;
    ans.push_back(root->val); // node value 
    // left child call 
    inorder(root->left,ans);
    // right node clal
    inorder(root->right,ans);


    
}
    int minDiffInBST(TreeNode* root) {
        // method 01 
        vector<int> ans;
        inorder(root,ans);
        
        sort(ans.begin(),ans.end());
        int result=INT_MAX;
        for(int i=1;i<ans.size();i++){
            int diff=ans[i]-ans[i-1];
            result=min(result,diff);
        }
        return result;

        
    }
};