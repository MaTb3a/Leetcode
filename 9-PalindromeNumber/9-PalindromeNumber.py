# Last updated: 12/29/2026, 9:07:56 PM
class Solution:
    def isPalindrome(self, x: int) -> bool:
        
        def rev(x):
            y = 0
            while x > 0:
                y = y * 10 + x%10
                x//=10
            return y
        return x == rev(x)

