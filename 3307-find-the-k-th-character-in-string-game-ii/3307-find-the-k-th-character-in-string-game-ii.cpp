class Solution {
public:
    char kthCharacter(long long k, vector<int>& operations) {
        long long n=1;
        int i=0;
        while(n<k)
        {
            n*=2;
            i++;
        }
        int shift=0;
        while(n>1)
        {
            if(k>n/2)
            {
                k-=n/2;
                shift+=operations[i-1];
            }
            n=n/2;
            i--;
        }
        return 'a'+(shift%26);
        
    }
};