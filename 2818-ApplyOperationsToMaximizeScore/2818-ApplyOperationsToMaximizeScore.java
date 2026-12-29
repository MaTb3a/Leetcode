// Last updated: 12/29/2026, 7:46:54 PM
class Solution {
    private static final int MOD = 1000000007;
    
    private static class Node {
        int ps;
        int num;
        int idx;
        int l;
        int r;
        
        Node(int ps, int num, int idx, int l, int r) {
            this.ps = ps;
            this.num = num;
            this.idx = idx;
            this.l = l;
            this.r = r;
        }
    }
    
    private int calcPrimeScore(int x) {
        int cnt = 0;
        for (int i = 2; i * i <= x; i++) {
            if (x % i == 0) {
                cnt++;
                while (x % i == 0) x /= i;
            }
        }
        return cnt + (x > 1 ? 1 : 0);
    }
    
    private long fastPower(int base, int p) {
        if (p == 0) return 1;
        long same = fastPower(base, p / 2) % MOD;
        if (p % 2 == 1) return (((same * same) % MOD) * base) % MOD;
        else return (same * same) % MOD;
    }
    
    public int maximumScore(List<Integer> nums, int k) {
        int n = nums.size();
        Node[] v = new Node[n];
        
        for (int i = 0; i < n; i++) {
            v[i] = new Node(calcPrimeScore(nums.get(i)), nums.get(i), i, -1, n);
        }
        
        Stack<Integer> stk = new Stack<>();
        for (int i = 0; i < n; i++) {
            while (!stk.isEmpty() && v[i].ps > v[stk.peek()].ps) {
                v[stk.peek()].r = i;
                stk.pop();
            }
            if (!stk.isEmpty()) v[i].l = stk.peek();
            stk.push(i);
        }
        
        Arrays.sort(v, (a, b) -> Integer.compare(b.num, a.num));
        
        int ans = 1;
        for (Node x : v) {
            long range = Math.min(k, (long)(x.idx - x.l) * (x.r - x.idx));
            k -= range;
            ans = (int)((ans * fastPower(x.num, (int)range)) % MOD);
        }
        
        return ans;
    }
}