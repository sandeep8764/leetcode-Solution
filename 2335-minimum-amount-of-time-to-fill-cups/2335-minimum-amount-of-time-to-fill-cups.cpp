class Solution {
public:
    int fillCups(vector<int>& amount) {
        // basically u have the amout of the length 3 
        int total=0;
        int maxval=0;
        for(int x:amount)
        {
            total+=x;
            maxval=max(maxval,x);
        }
        
        return max(maxval,(total+1)/2);
        
    }
};