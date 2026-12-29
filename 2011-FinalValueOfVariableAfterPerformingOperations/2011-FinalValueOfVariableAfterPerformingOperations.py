# Last updated: 12/29/2026, 8:05:41 PM
class Solution:
    def finalValueAfterOperations(self, operations: List[str]) -> int:
        return sum(1 if op[1]=='+' else -1 for op in operations)