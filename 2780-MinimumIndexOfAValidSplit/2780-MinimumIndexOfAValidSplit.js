// Last updated: 12/29/2026, 7:47:25 PM

var minimumIndex = function(nums) {
    let cnt2 = 0, x;
    for (let num of nums) {
        if (!cnt2) x = num;
        cnt2 += (num === x) ? 1 : -1;
    }
    
    cnt2 = nums.filter(num => num === x).length;
    
    let n = nums.length;
    let cnt1 = 0;
    
    for (let i = 0; i < n; i++) {
        cnt1 += (nums[i] === x) ? 1 : 0;
        cnt2 -= (nums[i] === x) ? 1 : 0;
        
        if (cnt1 * 2 > i + 1 && cnt2 * 2 > n - (i + 1)) {
            return i;
        }
    }
    
    return -1;
};