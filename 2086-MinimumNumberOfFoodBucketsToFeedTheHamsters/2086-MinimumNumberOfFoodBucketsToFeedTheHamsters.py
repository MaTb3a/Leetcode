# Last updated: 12/29/2026, 8:04:07 PM
class Solution:
    def minimumBuckets(self, hamsters: str) -> int:
        n = len(hamsters)
        hamsters = list(hamsters)

        def check(i):
            if i < 0 or i >=n :
                return True
            if hamsters[i] != 'H':
                return True
            if i-1 > 0 and hamsters[i-1] == 'T':
                return True
            if i+1 < n and hamsters[i+1] == 'T':
                return True
            return False
            
        for i in range(n):
            if hamsters[i] == '.':
                hamsters[i] = 'T'
            else:
                if i-1 < 0 and i+1 >= n:
                    return -1
                if i-1 >= 0 and i+1 < n and hamsters[i-1] == hamsters[i+1] == 'H':
                    return -1
                if i == 0 and i+1 < n and hamsters[i+1] == 'H':
                    return -1
                if i == n-1 and i-1 >= 0 and hamsters[i-1] == 'H':
                    return -1

        print(hamsters)
        cnt =0
        for i in range(n):
            if hamsters[i] == 'T':
                hamsters[i] = '.'
                if check(i-1) and check(i+1):
                    hamsters[i] = '.'
                else:
                    hamsters[i] = 'T'
                    cnt+=1
        print(hamsters)
        return cnt



            