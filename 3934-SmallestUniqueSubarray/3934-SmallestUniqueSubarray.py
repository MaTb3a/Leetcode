# Last updated: 12/29/2026, 7:29:08 PM
class Solution:
    def ok(self,m,nums):
        B1,B2 = 31,37
        P1,P2 = 10**9+7,10**9+9

        pow1 = pow(B1, m - 1, P1)
        pow2 = pow(B2, m - 1, P2)

        h1 = h2 = 0
        for x in nums[:m]:
            h1 = (h1 * B1 + x) % P1
            h2 = (h2 * B2 + x) % P2
            
        mp = defaultdict(int)
        mp[(h1,h2)] = 1

        for i in range(m,len(nums)):
            old = nums[i - m]
            new = nums[i]

            h1 = ((h1 - old * pow1) * B1 + new) % P1
            h2 = ((h2 - old * pow2) * B2 + new) % P2

            k = (h1, h2)
            mp[k]+=1
        
        
        return any(v == 1 for v in mp.values())

    def smallestUniqueSubarray(self, nums: List[int]) -> int:
        l,r,cur =  1,len(nums),len(nums)
        while l <= r:
            md = (l+r)//2
            if self.ok(md,nums):
                cur = md
                r = md -1
            else :
                l = md+1
        return cur