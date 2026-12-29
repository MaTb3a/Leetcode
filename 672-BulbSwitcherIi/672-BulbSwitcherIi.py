# Last updated: 12/29/2026, 8:44:23 PM
class Solution:
    def flipLights(self, n: int, presses: int) -> int:
        st = set()
        a = [True]*n
        if not presses:
            return 1
        def solve(a,t):
            for i in range(1,n+1):
                if (t == 1) or (t == 2 and i % 2 == 0) or (t==3 and i &1==1) or (t == 4 and i%3==1):
                    a[i-1] = not a[i-1]
    
        for i in range(1,5):
            a = [True] * n
            solve(a,i)
            if presses > 1:
                for j in range(1,5):
                    b = a[:]
                    solve(b,j)
                    if presses > 2:
                        for k in range(1,5):
                            c = b[:]
                            solve(c,k)
                            if presses > 3:
                                for w in range(1,5):
                                    d = c[:]
                                    solve(d,w)
                                    st.add(tuple(d))
                            else :
                                st.add(tuple(c))
                    else :
                        st.add(tuple(b))
            else:
                st.add(tuple(a))
        return len(st)