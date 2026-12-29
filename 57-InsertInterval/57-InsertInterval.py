# Last updated: 12/29/2026, 9:04:42 PM
class Solution:
    def insert(self, intervals: list[list[int]], newInterval: list[int]) -> list[list[int]]:

        n = len(intervals)
        i = 0
        ans = []

        while i < n and intervals[i][1] < newInterval[0]:
            ans.append(intervals[i])
            i+=1



        while i < n and newInterval[1] >= intervals[i][0]:
            newInterval[0] = min(newInterval[0] ,intervals[i][0])
            newInterval[1] = max(newInterval[1] ,intervals[i][1])
            i+=1
    
        ans.append(newInterval)


        while i < n :
            ans.append(intervals[i])
            i+=1

        return ans

