class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size(); // size of the arrays string
        // string ans=""; // empty string created
        // for(int i=0;i<n;i++)
        // {

        // }
        // even we can sort the string Lexicographicaly
        // sort(strs.begin(),strs.end());
        // method 01
        if (strs.empty())
            return "";
        for (int i = 0; i < strs[0].size(); i++) {
            char ch = strs[0][i];
            for (int j = 1; j < n; j++) {
                if (i == strs[j].size() || strs[j][i] != ch) {
                    return strs[0].substr(0, i);
                }
            }
        }
        return strs[0];
    }
};