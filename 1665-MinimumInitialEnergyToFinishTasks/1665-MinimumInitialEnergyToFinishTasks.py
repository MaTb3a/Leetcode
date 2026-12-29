# Last updated: 12/29/2026, 8:14:55 PM
class Solution:
    def minimumEffort(self, tasks: List[List[int]]) -> int:
        tasks.sort(key=lambda x:x[1]-x[0])
        ans = 0
        for task in tasks:
            ans = max(ans+task[0],task[1])
        return ans