# Last updated: 12/29/2026, 7:40:34 PM
class Solution:
    def countDays(self, days: int, meetings: List[List[int]]) -> int:
        meetings.sort()
        d = 0
        ans = 0
        for start, end in meetings:
            if start > d:
                ans += start - d - 1
            d = max(d, end)
        return ans + (days - d)
