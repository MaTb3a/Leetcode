# Last updated: 12/29/2026, 8:54:19 PM
class Solution:
    def hIndex(self, citations: list[int]) -> int:
       #2
       # 1000
       # 1000
       # 5000
       # 3,0,6,1,5,5

       # 0 1 2 3 4 5 
       # 1 1 0 1 2 1

       # frq[3]+=1

       n = len(citations)
       frq = [0]*(n+1) # 0 1 2
       for v in citations:
        frq[min(v,n)]+=1

       total = 0

       for i in range(n,-1,-1):
          total+=frq[i]
          if total >= i:
             return i
       return 0
        
          
    
           
     # n = 1

      