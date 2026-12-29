# Last updated: 12/29/2026, 8:28:43 PM
class Solution:
    def dfs(self,u,g,vis,v):
        vis[u] = True
        v.append(u)
        for c in g[u]:
            if not vis[c]:
                self.dfs(c,g,vis,v)
        return v

    def smallestStringWithSwaps(self, s: str, pairs: list[list[int]]) -> str:
        n = len(s)
        g = [[] for _ in range(n)]
        for [u,v] in pairs:
            g[u].append(v)
            g[v].append(u)
        
        vis = [False] *n
        s = list(s)
        for i in range(n):
            v = []
            tmp = []
            if not vis[i]:
                self.dfs(i,g,vis,v)
            for j in range(len(v)):
                tmp.append(s[v[j]])
            tmp.sort()
            v.sort()
            for j in range(len(v)):
                s[v[j]] = tmp[j]
        return ''.join(s)