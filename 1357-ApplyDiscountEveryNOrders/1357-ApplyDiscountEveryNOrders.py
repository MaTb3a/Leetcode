# Last updated: 12/29/2026, 8:24:51 PM
class Cashier:

    def __init__(self, n: int, discount: int, products: list[int], prices: list[int]):
        self.n = n
        self.mp = {}
        self.discount = discount
        for i in range(len(products)):
            self.mp[products[i]] = prices[i]
        self.cnt = 0

    def getBill(self, product: list[int], amount: list[int]) -> float:
        cost = 0
        self.cnt+=1
        for i in range(len(product)):
            cost += amount[i] * self.mp[product[i]]
        if self.cnt == self.n:
            self.cnt = 0
            cost  = cost * ((100 - self.discount) / 100)
        return cost

        


# Your Cashier object will be instantiated and called as such:
# obj = Cashier(n, discount, products, prices)
# param_1 = obj.getBill(product,amount)