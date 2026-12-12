class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        // method using the min and max heap 

        // min heap declaration
        priority_queue<int,vector<int>, greater<int>> minheap;
        priority_queue<int> maxheap;

        for(int x:nums)
        {
            minheap.push(x);
            if(minheap.size()>3)
            {
                minheap.pop();
            }
            maxheap.push(x);
            if(maxheap.size()>2)
            {
                maxheap.pop();
            }
        }
        int a=minheap.top();
        minheap.pop();
        int b=minheap.top();
        minheap.pop();
        int c=minheap.top();
        minheap.pop();
        int d=maxheap.top();
        maxheap.pop();
        int e=maxheap.top();
        maxheap.pop();

        int option1=a*b*c;
        int option2=d*e*c;
        int ans=max(option1, option2);
        return ans;
        
        
    }
};