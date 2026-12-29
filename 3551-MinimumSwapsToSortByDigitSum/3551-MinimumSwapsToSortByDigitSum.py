# Last updated: 12/29/2026, 7:32:37 PM
class Solution:
    def minSwaps(self, nums: List[int]) -> int:
        # 22 14 33 7
        # 4  5  6 7

        # 18,43,34,16
        # 9 7  7 7
        # 16 43 34 18
        # 16 34 43 18
        num = []
        def sum(x):
            s = 0
            while x:
                s+=x%10
                x//=10
            return s
        n = len(nums)
        for i in range(n):
            num.append([sum(nums[i]),nums[i]])
        
        num.sort()
        idx = {}
        for i in range(n):
            idx[num[i][1]] = i
        
        # print(num)
        # print(idx)
        ans = 0
        for i in range(n):
            while nums[i] != num[i][1]:
                j = idx[nums[i]]
                ans+=1
                nums[i],nums[j] = nums[j],nums[i]
        return ans
            