# Last updated: 12/29/2026, 8:24:00 PM
class ProductOfNumbers:

    def __init__(self):
        self.prod = [1]
        

    def add(self, num: int) -> None:
        if num == 0:
            self.prod = [1]
        else :
            self.prod.append(self.prod[-1]*num)
        

    def getProduct(self, k: int) -> int:
        if k >= len(self.prod):
            return 0
        
        return int(self.prod[-1] // self.prod[-k-1])
        


# Your ProductOfNumbers object will be instantiated and called as such:
# obj = ProductOfNumbers()
# obj.add(num)
# param_2 = obj.getProduct(k)