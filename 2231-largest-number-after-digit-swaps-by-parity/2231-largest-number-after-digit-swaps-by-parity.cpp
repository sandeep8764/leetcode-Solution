class Solution {
public:
    int largestInteger(int num) {
        vector<int> ans;
        int start = num;
        while (start > 0) {
            int rem = start % 10; // gives the remainder 4
            ans.push_back(rem);
            start = start / 10;
        }
        reverse(ans.begin(), ans.end());
        int n=ans.size();
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                // Swap if both digits are even or both are odd, and ans[j] is larger
                if ((ans[i] % 2 == ans[j] % 2) && ans[j] > ans[i]) {
                    swap(ans[i], ans[j]);
                }
            }
        }
        int ans1 = 0;
        for(int x:ans)
        {
            ans1=ans1*10+x;
        
        }
        return ans1;
    }
};