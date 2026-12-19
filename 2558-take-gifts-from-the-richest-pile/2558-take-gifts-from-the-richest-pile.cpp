class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        int n=gifts.size();
        priority_queue<int> maxheap;
        for(int x:gifts)
        {
            maxheap.push(x);
        }
        while(k>0)
        {
            int top=maxheap.top();
            maxheap.pop();
            maxheap.push(sqrt(top));
            k--;
        }
        long long ans=0;
        while(!maxheap.empty())
        {
            int top=maxheap.top();
            maxheap.pop();
            ans+=top;
        }
        return ans;
    }
};