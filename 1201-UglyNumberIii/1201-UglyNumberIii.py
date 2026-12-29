# Last updated: 12/29/2026, 8:28:44 PM
class Solution:
    def solve(self,md,a,b,c):
        ab = math.lcm(a,b)
        ac = math.lcm(a,c)
        bc = math.lcm(b,c)
        abc = math.lcm(a,bc)

        return md // a + md // b + md // c - md // (ab) - md // (ac) - md // (bc) + md // (abc)
    
  
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
       

        l,r = 0 ,3000000000
        cur = -1
        while (l <= r):
            md = (l+r)//2
            if self.solve(md,a,b,c) >= n:
                r = md-1
                cur = md
            else :
                l = md+1
        return cur