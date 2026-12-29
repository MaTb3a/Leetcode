# Last updated: 12/29/2026, 8:56:49 PM
class Solution:
    def findOrder(self, numCourses: int, prerequisites: List[List[int]]) -> List[int]:
        indegree = [0] * numCourses
        adj = [[] for _ in range(numCourses)]
        for x,y in prerequisites:
            indegree[x]+=1
            adj[y].append(x)
        
        q = deque( i for i in range(numCourses) if indegree[i] == 0)
        ans = []
        
        while q:
            cur = q.popleft()
            ans.append(cur)
            for ch in adj[cur]:
                indegree[ch]-=1
                if indegree[ch] == 0:
                    q.append(ch)

        return ans if len(ans) == numCourses else []