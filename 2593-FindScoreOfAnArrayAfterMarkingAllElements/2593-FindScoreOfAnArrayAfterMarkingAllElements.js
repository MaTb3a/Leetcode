// Last updated: 12/29/2026, 7:50:12 PM
var findScore = function(nums) {
    const n = nums.length;
    let totalSum = 0;

    for (let r = 0; r < n; r += 2) {
        let l = r;
        while (r + 1 < n && nums[r + 1] < nums[r]) {
            r++;
        }
        for (let i = r; i >= l; i -= 2) {
            totalSum += nums[i];
        }
    }

    return totalSum;
};
