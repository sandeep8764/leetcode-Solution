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
    bool isEvenOddTree(TreeNode* root) {
        // so basiacllly node of th tree is given 
        // for the even level -> numbers are odd and  in increasing order 
        // for the odd level ->numbers are in even and in decreasing order 
        if(root==nullptr) return true;
        if(root->val%2==0) return false;
        // level by level traverse karna hai or vector nas me store krana or condituon check akrna 
        // so level by level travserse karen ka trika kya  hoat ahai BFS 
        queue<TreeNode*> pq;
        pq.push(root);
        int level=0;
        while(!pq.empty())
        {
            vector<int> ans;
            int size=pq.size();
            for(int i=0;i<size;i++)
            {
                TreeNode* curr=pq.front();
                pq.pop();
                ans.push_back(curr->val);
                if (curr->left) pq.push(curr->left);
                if (curr->right) pq.push(curr->right);
            }
            // now check the parity 
            for(int i=0;i<ans.size();i++)
            {
                if(level%2==0)
                {
                    if(ans[i]%2==0) return false;
                    if(i>0 && ans[i]<=ans[i-1]) return false;
                }
                else
                {
                    if(ans[i]%2!=0) return false;
                    if(i>0 && ans[i]>=ans[i-1]) return false;
                }
            }
            level++;

        }
        return true;
        
    }
};