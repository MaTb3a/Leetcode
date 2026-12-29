# Last updated: 12/29/2026, 7:53:08 PM
class Solution:
    def bestClosingTime(self, customers: str) -> int:
        y = sum(1 for x in customers if x == 'Y')
        no = 0
        n = len(customers)
        mn,idx = y,0
        for i in range(n):
            if customers[i] == 'Y':
                y-=1
            else:
                no+=1
            if y+no < mn:
                mn = y+no
                idx = i+1

        return idx

            
            
            

