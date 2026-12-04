
class Solution {
public:
    int firstMatchingIndex(string s) {

        int n = s.size();

        vector<int> indices(n);
        iota(indices.begin(), indices.end(), 0);

        auto it = find_if(
            indices.begin(),
            indices.end(),
            [&](int i) {
                return s[i] == s[n - i - 1];
            }
        );

        if (it == indices.end()) {
            return -1;
        }

        return *it;
    }
};
