# Last updated: 12/29/2026, 7:56:56 PM
class Solution:
    def minimumRecolors(self, blocks: str, k: int) -> int:
        w = blocks[:k].count('W')
        ans = w
        for i in range(k, len(blocks)):
            w += (blocks[i] == 'W') - (blocks[i - k] == 'W')
            ans = min(ans, w)
        return ans