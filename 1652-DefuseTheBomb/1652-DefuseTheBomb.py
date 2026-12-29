# Last updated: 12/29/2026, 8:15:34 PM
class Solution:
    def decrypt(self, code: List[int], k: int) -> List[int]:
        n = len(code)
        sum = 0
        ans = [0]*n
        for i in range(1,abs(k)+1):
            sum += code[i] if k > 0 else code[-i]
        ans[0] = sum
        for i in range(1,n):
            sum += code[(i+k)%n] if k > 0 else code[i-1]
            sum -= code[i] if k > 0 else code[i+k-1]
            ans[i] = sum
        return ans