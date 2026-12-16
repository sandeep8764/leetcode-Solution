class Solution {
public:
    int largestInteger(int num) {
        // method 02 is suing th eheap for the ven and odd

        vector<int> digits;
        while (num > 0) {
            int rem = num % 10;
            num = num / 10;
            digits.push_back(rem);
        }
        reverse(digits.begin(), digits.end());
        priority_queue<int> maxheap_even;
        priority_queue<int> maxheap_odd;

        for (int x : digits) {
            if (x % 2 == 0) {
                maxheap_even.push(x);

            } else {
                maxheap_odd.push(x);
            }
        }
        int result = 0;
        for (int x : digits) {
            if (x % 2 == 0) {

                result = 10 * result + maxheap_even.top();
                maxheap_even.pop();
            }

            else {
                result = 10 * result + maxheap_odd.top();
                maxheap_odd.pop();
            }
        }
        return result;
    }
};