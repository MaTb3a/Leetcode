// Last updated: 12/29/2026, 8:30:40 PM
class Solution {
public:
    int findSpecialInteger(vector<int>& arr) 
    {
        int n=arr.size(), cntr=0, mx=0, ans=0;
        if(n==1)
            return arr[0];
        for(int i=0; i<n-1; i++)
        {
            if(arr[i]==arr[i+1])
            {
                cntr++;
                mx=max(mx, cntr);
                if(cntr==mx)
                    ans=arr[i];
            }
            else
                cntr=0;
        }        
        return ans;
    }
};