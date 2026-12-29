# Last updated: 12/29/2026, 7:46:40 PM
class Solution:
    def calcPrimeScore(self, x):
        cnt = 0
        i = 2
        while i * i <= x:
            if x % i == 0:
                cnt += 1
                while x % i == 0:
                    x //= i
            i += 1
        return cnt + (1 if x > 1 else 0)
    
    def fastPower(self, base, p, mod):
        if p == 0:
            return 1
        same = self.fastPower(base, p // 2, mod) % mod
        if p & 1:
            return (((same * same) % mod) * base) % mod
        else:
            return (same * same) % mod
    
    def maximumScore(self, nums, k):
        mod = 10**9 + 7
        n = len(nums)
        v = []
        
        for i in range(n):
            v.append({
                'ps': self.calcPrimeScore(nums[i]),
                'num': nums[i],
                'idx': i,
                'l': -1,
                'r': n
            })
        
        stk = []
        for i in range(n):
            while stk and v[i]['ps'] > v[stk[-1]]['ps']:
                v[stk[-1]]['r'] = i
                stk.pop()
            if stk:
                v[i]['l'] = stk[-1]
            stk.append(i)
        
        v.sort(key=lambda x: x['num'], reverse=True)
    
    
        ans = 1
        for x in v:
            range_val = min(k, (x['idx'] - x['l']) * (x['r'] - x['idx']))
            k -= range_val
            ans = (ans * self.fastPower(x['num'], range_val, mod)) % mod
        
        return ans