# Last updated: 12/29/2026, 8:20:17 PM
class Solution:
    def shuffle(self, nums: List[int], n: int) -> List[int]:
        lst = []
        i,j = 0,n
        while i < n:
            lst.append(nums[i])
            lst.append(nums[j])
            i+=1
            j+=1
        return lst