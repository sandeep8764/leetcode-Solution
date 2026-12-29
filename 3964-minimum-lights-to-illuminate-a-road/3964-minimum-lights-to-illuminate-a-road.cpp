class Solution {
public:
    int minLights(vector<int>& lt) {
        // so basically on road thee is n lights numbered from 0 to n-1;
        // for each i ->lights[i]=v wherer v>0  mean sbulb is working it illumintes eacvry position  from the max(0,i-v) and min(n-1,i+v);

        // Basically we are Uisng the Difference arrays Technique 

        int n=lt.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++)
        {
            if(lt[i]>0)
            {
                int left=max(0,i-lt[i]);
                int right=min(n-1,i+lt[i]);
                diff[left]+=1;
                diff[right+1]-=1;
            }
        }
        int currsum=0;
        int added=0;
        for(int i=0;i<n;i++)
        {
            currsum+=diff[i];
            if(currsum==0)
            {
                added+=1;
                currsum+=1;
                int r=min(n-1,i+2);
                if(r<n)
                {
                    diff[r+1]-=1;

                }
            }
        }
        return added;
    }
};