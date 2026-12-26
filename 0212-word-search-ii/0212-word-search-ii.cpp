class Solution {
public:
    vector<string> ans;
    int m, n;

    struct TrieNode {
        bool endword = false;
        string word = "";
        TrieNode* children[26] = {nullptr};
    };

    void insert(TrieNode* root, const string& w) {
        TrieNode* curr = root;
        for (char ch : w) {
            int idx = ch - 'a';
            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new TrieNode();
            }
            curr = curr->children[idx];
        }
        curr->endword = true;
        curr->word = w;
    }

    void dfs(vector<vector<char>>& board, int i, int j, TrieNode* curr) {
        // 1. Check grid boundaries and visited marker
        if (i < 0 || i >= m || j < 0 || j >= n || board[i][j] == '#') {
            return;
        }

        // 2. Check if the current character exists along this Trie path
        char ch = board[i][j];
        curr = curr->children[ch - 'a'];
        if (curr == nullptr) {
            return;
        }

        // 3. If a complete word ends here, record it and unmark to avoid duplicates
        if (curr->endword) {
            ans.push_back(curr->word);
            curr->endword = false;
        }

        // 4. Mark cell as visited, explore all 4 neighbors, and backtrack
        board[i][j] = '#';
        dfs(board, i + 1, j, curr);
        dfs(board, i - 1, j, curr);
        dfs(board, i, j + 1, curr);
        dfs(board, i, j - 1, curr);
        board[i][j] = ch;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        m = board.size();
        n = board[0].size();

        TrieNode* root = new TrieNode();
        for (const string& w : words) {
            insert(root, w);
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                dfs(board, i, j, root);
            }
        }

        return ans;
    }
};
