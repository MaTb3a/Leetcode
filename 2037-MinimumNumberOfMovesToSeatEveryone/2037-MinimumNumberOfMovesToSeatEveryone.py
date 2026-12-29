# Last updated: 12/29/2026, 8:05:24 PM
class Solution:
    def minMovesToSeat(self, seats: List[int], students: List[int]) -> int:
        seats.sort()
        students.sort()
        ans = 0
        for i in range(len(seats)):
            ans+=abs(seats[i] - students[i])
        return ans