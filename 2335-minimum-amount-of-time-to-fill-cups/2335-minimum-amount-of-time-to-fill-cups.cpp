class Solution {
public:
    int fillCups(vector<int>& amount) {
        // basically u have the amout of the length 3 
        // int total=0;
        // int maxval=0;
        // for(int x:amount)
        // {
        //     total+=x;
        //     maxval=max(maxval,x);
        // }
        
        // return max(maxval,(total+1)/2);
        priority_queue<int> maxheap;
        for(int x:amount)
        {
            if(x>0)
            {
                maxheap.push(x);
            }
        }
        int seconds = 0;
        while (maxheap.size() >= 2) {
            int first = maxheap.top(); maxheap.pop();
            int second = maxheap.top(); maxheap.pop();

            seconds++;
            if (first - 1 > 0) maxheap.push(first - 1);
            if (second - 1 > 0) maxheap.push(second - 1);
        }

        if (!maxheap.empty()) {
            seconds += maxheap.top();
        }

        return seconds;
        
    }
};