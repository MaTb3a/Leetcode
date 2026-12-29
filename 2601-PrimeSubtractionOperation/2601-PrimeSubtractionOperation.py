# Last updated: 12/29/2026, 7:49:26 PM
primes = []
def sieve():
    global primes
    vis = [True] *1001
    vis[0] = vis[1] = False
    for i in range(1001):
        if vis[i]:
            for j in range(i*i,1001,i):
                vis[j] = False
    for i in range(1001):
        if vis[i]:
            primes.append(i)
class Solution:
    def primeSubOperation(self, nums: List[int]) -> bool:
        sieve()
        pre = 0
        for x in nums:
            if x <= pre:
                return False
            idx = bisect_left(primes,x - pre) -1
            if idx != -1:
                x-=primes[idx]
            pre = x
        return True