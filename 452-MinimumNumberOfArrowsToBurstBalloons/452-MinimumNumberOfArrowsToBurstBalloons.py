# Last updated: 12/29/2026, 8:49:33 PM
class Solution:
    def findMinArrowShots(self, points: list[list[int]]) -> int:
        points.sort()
        limit,ans = points[0][1],1

        for p in points:
            if p[0] > limit:
                ans+=1
                limit = p[1]
            else:
                limit = min(limit,p[1])
        
        return ans
