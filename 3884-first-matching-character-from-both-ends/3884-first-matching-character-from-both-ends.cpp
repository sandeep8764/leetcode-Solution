class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.length() ;// length of the string 
        int i=0;
        int j=n-1;
        // concepts of the 2 pointer easy 
        while(i<=j)
        {
            if(s[i]==s[j])
            return i;
            else
            {
                i++;j--;
            }
        }
        return -1;
    }
};