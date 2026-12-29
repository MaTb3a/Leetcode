# Last updated: 12/29/2026, 9:07:48 PM
class Solution:
    def maxArea(self, height: List[int]) -> int:
        i,j = 0,len(height)-1
        ans = 0
        while i <= j:
            ans = max(ans,(j-i) * min(height[i],height[j]))
            if height[i] < height[j]:
                i+=1
            else:
                j-=1
        return ans
    

