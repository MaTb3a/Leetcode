# Last updated: 12/29/2026, 8:50:54 PM
class Solution:
    def readBinaryWatch(self, turnedOn: int) -> List[str]:
      
        ans = []
        for i in range(1<<4):
            for j in range(1<<6):
                x = str(bin(i))[2:]
                y = str(bin(j))[2:]
                if x.count('1') + y.count('1') != turnedOn:
                    continue
                hours,minutes = 0,0
                for xi in range(len(x)):
                    if i & (1<<xi):
                        hours+=(1<<xi)
                for yj in range(len(y)):
                    if j & (1<<yj):
                        minutes+=(1<<yj)
                            
                if hours >= 0 and hours < 12 and minutes >= 0 and minutes <=59:
                    m = ""
                    if minutes < 10:
                        m = "0"
                    m+=str(minutes)
                

                    ans.append(str(hours) + ":"+m )
        return ans


