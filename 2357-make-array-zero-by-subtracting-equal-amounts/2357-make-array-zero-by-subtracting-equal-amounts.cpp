class Solution {
public:
    int minimumOperations(vector<int>& num) {
        // given of the non negative number
        // first we have  to slecet less than or equal amount form num
        // so in each iterarion slect min value
        int count = 0;
        int sub=0;
        priority_queue<int, vector<int>, greater<int>> minheap;
        for (int x : num) {
            if (x != 0) {
                minheap.push(x);
            }
        }
        while (!minheap.empty()) {
            int top=minheap.top();
            minheap.pop();
            if(top>sub)
            {
                sub=top;
                count++;
            }
        }
        return count;
    }
};