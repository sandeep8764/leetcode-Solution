class Solution {
public:
int solve(int i,int n,string &s)
{
    if(i==n) return -1;
        if(s[i]==s[n-i-1])return i;
        return solve(i+1,n,s);

}
    int firstMatchingIndex(string s) {
        // now this using the reccursion 
        int n=s.length();
        return solve(0,n,s);
    }
};