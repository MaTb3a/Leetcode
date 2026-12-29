// Last updated: 12/29/2026, 8:17:48 PM
class Solution {
public:
    int findLengthOfShortestSubarray(vector<int>& arr) {
        int l = 0, n = arr.size();
        while(l+1 < n && arr[l] <= arr[l+1])l++;
        int r = n-1;
        while(r && arr[r-1] <= arr[r])--r;
        if(!r)return 0;
        int ans = min(n-l-1,r);
        for(int i=0,j= r ; i <=l && j < n;){
            if(arr[i]<=arr[j]){
                ans=min(ans,j-i-1);
                i++;
            }
            else j++;
        }
        return ans;
    }
};