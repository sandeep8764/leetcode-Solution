class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {

        long long  total=0;
        for(int x:shifts)
        {
            total+=x;
        }
        string ans="";
        for(int i=0;i<s.length();i++)
        {
            int value=s[i]-'a';
            long long  rem=(value+total)%26;
            char c=rem+'a';
            ans.push_back(c);
            total-=shifts[i];
        }
        return ans;

        
    }
};