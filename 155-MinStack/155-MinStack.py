# Last updated: 12/29/2026, 8:58:29 PM
class MinStack:

    def __init__(self):
        self.stk = []
        self.mn = float("inf")

    def push(self, value: int) -> None:
        self.stk.append([value,self.mn])
        self.mn = min(self.mn,value)

    def pop(self) -> None:
        self.mn = self.stk[-1][1]
        self.stk.pop()

    def top(self) -> int:
        return self.stk[-1][0]

    def getMin(self) -> int:
        return self.mn
        


# Your MinStack object will be instantiated and called as such:
# obj = MinStack()
# obj.push(value)
# obj.pop()
# param_3 = obj.top()
# param_4 = obj.getMin()