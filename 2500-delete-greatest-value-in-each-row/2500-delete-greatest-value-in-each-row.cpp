class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        // priority_queue<int, vector<int>, greater<int>> maxheap;
        vector<priority_queue<int>> maxheap(n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                maxheap[i].push(grid[i][j]);
            }
        }
        int total=0;
        for (int i = 0; i < m; i++) {
            int score = 0;
            for (int j = 0; j < n; j++) {
                int rowmax = maxheap[j].top();
                maxheap[j].pop();
                score = max(score, rowmax);
            }
            total += score;
        }
        return total;
    }
};