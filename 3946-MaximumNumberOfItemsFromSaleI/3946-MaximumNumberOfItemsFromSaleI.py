# Last updated: 12/29/2026, 7:35:01 PM
class Solution:
    
    def maximumSaleItems(self, items: List[List[int]], budget: int) -> int:
        freq = [0] * 1501
        for [f,p] in items:
            for j in range(1,int(math.sqrt(f))+1):
                if f % j == 0:
                    freq[j]+=1
                    if f//j != j:
                        freq[f//j]+=1
        
        @cache
        def solve(i,budget):
            if i == len(items) or budget <= 0:
                return 0
            ret = 0
            ret = max(ret,solve(i+1,budget))

            if budget >= items[i][1]:
                ret=max(ret,solve(i+1,budget-items[i][1]) + (freq[items[i][0]]))
                
                ret=max(ret,solve(i,budget-items[i][1])+1)
            return ret
        
        

        n = len(items)
        dp = [[0]*(budget+1) for _ in range(n+1)]
        for i in range(n-1,-1,-1):
            for j in range(1,budget+1):
                dp[i][j] = max(dp[i][j],dp[i+1][j])
                if j >= items[i][1]:
                    dp[i][j] = max(dp[i][j],dp[i+1][j-items[i][1]] + freq[items[i][0]])
                    dp[i][j] = max(dp[i][j],dp[i][j-items[i][1]]+1)
        
        return dp[0][budget]
                


        #return solve(0,budget)