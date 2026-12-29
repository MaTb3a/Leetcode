# Last updated: 12/29/2026, 8:12:49 PM
class Solution:
    
    
    def restoreArray(self, adjacentPairs: List[List[int]]) -> List[int]:
        g = defaultdict(list)
        for u, v in adjacentPairs:
            g[u].append(v)
            g[v].append(u)
        
        start = 1e9
        for node, childriens in g.items():
            if len(childriens) == 1:
               start = node
               break
        
        ans = []

        def dfs(u,v,g):
            ans.append(u)
            for child in g[u]:
                if child != v:
                    dfs(child,u,g)
        dfs(start,-1,g)
        return ans
        
        
            