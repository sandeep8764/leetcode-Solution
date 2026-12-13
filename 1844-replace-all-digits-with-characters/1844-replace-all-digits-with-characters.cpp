class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        string ans="";
        for(int i=0;i<n;i++)
        {
            if(isalpha(s[i]))
            {
                ans.push_back(s[i]);
            }
            if(isdigit(s[i]))
            {
                // char c=shift(s[i-1], s[i])
                char c = s[i - 1] + (s[i] - '0');
                ans.push_back(c);
            }

        }
        return ans;
        
        
    }
};