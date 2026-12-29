# Last updated: 12/29/2026, 8:17:40 PM
class Solution:
    def findLengthOfShortestSubarray(self, arr: List[int]) -> int:
        l=0
        n = len(arr)
        while l+1 < n and arr[l] <= arr[l+1]:
            l+=1
        if l == n-1:
            return 0
        r = n -1
        while r and arr[r-1] <= arr[r]:
            r-=1
        i,j = 0 , r
        ans = min(r,n-l-1)
        while i <= l and j < n:
            if arr[i] <= arr[j]:
                ans=min(ans,j-i-1)
                i+=1
            else :
                j+=1
        return ans
