# Last updated: 12/29/2026, 9:04:45 PM
class Solution:
    def merge(self, intervals: list[list[int]]) -> list[list[int]]:
        intervals.sort(key=lambda x:x[0])
        ans = [intervals[0]]

        for i in range(len(intervals)):
            if intervals[i][0] <= ans[-1][1]:
                ans[-1][1] = max(ans[-1][1],intervals[i][1])
            else :
                ans.append(intervals[i])
        return ans