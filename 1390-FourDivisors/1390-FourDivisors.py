# Last updated: 12/29/2026, 8:29:23 PM
class Solution:
    def sumFourDivisors(self, nums: List[int]) -> int:
        def solve(x):
            d,cnt =0,0
            for i in range(2,int(sqrt(x))+1):
                if x%i ==0:
                    d = i
                    cnt+=1
                    if cnt >1 or x//d == d:
                        return 0
            return 1+d+x//d+x if cnt == 1 else 0
        ans = 0
        for x in nums:
           ans+=solve(x)
                
        return ans
