# Last updated: 12/29/2026, 8:03:50 PM
class Solution:


    
        

    def validArrangement(self, pairs: list[list[int]]) -> list[list[int]]:
        # out -
        # in +
        degree = defaultdict(int)
        graph = defaultdict(list)
        
        start = float("inf")
        best = float("inf")
        for [x,y] in pairs:
            degree[x]-=1
            degree[y]+=1
            graph[x].append(y)
        
        for k,v in degree.items():
            if v < best:
                best = v
                start = k
            
      
        v = []
        def dfs(node):
            while graph[node]:
                nei = graph[node].pop()
                dfs(nei)
            
            v.append(node)

        dfs(start)
        ans = []
        v = v[::-1]
        for i in range(1,len(v)):
            ans.append([v[i-1],v[i]])
        
        return ans


        
       

            
        