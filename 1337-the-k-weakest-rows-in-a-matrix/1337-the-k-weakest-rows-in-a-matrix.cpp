class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        // So we have to store in weakest to strongest
        // now w ehave to use minheap

        // it will store the number of soldiers na drows numbe r
        using pii = pair<int, int>;

        priority_queue<pii, vector<pii>, greater<pii>> minheap;
        int rows = mat.size();

        for (int i = 0; i < rows; i++) {
            int sold = 0;
            for (int j = 0; j < mat[i].size(); j++) {
                if (mat[i][j] == 1) {
                    sold++;
                }
            }
            minheap.push({sold, i});
        }
        // now the final answer
        vector<int> ans;

        while (k > 0 && !minheap.empty()) {
            auto pair = minheap.top();
            minheap.pop();
            
            ans.push_back(pair.second);
            k--;
        }
        return ans;
    }
};