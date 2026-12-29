# Last updated: 12/29/2026, 8:38:27 PM
class Solution:
    def shortestSubarray(self, nums: List[int], k: int) -> int:
        ans = float("inf")
        dq = deque()
        sum = 0
        for i in range(len(nums)):
            sum+=nums[i]
            if sum >= k:
                ans = min(ans,i+1)
            while dq and sum - dq[0][0] >= k:
                ans = min(ans,i-dq[0][1])
                dq.popleft()
            while dq and sum <= dq[-1][0]:
                dq.pop()
            dq.append((sum,i))
        return ans if ans != float("inf") else -1
            