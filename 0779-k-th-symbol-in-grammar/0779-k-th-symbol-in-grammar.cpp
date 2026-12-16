class Solution {
public:
    int kthGrammar(int n, int k) {
        // same in this problem on each opearation number of elements are doubled 
        // increasing exponentially 
        // if n==3 then upto 2 ^n-1 measn 4 elemnst 
        // now at the n the rows ekemenst are 2^(n-1)

        if(n==1) return 0;
        // int mid=1<< (n-2);
        int length=pow(2,n-1);
        int mid=length/2;
        if(k<=mid)
        {
            return kthGrammar(n-1,k);

        }
        return !kthGrammar(n-1,k-mid);
        // Both are sam things 
        // return 1-kthGrammar(n-1,k-mid);
        
    }
};