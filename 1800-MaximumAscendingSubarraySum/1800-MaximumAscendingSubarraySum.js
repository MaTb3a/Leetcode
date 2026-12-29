// Last updated: 12/29/2026, 8:11:23 PM
var maxAscendingSum = function(nums) {
    let maxSum = nums[0], curSum = nums[0];

    for (let i = 1; i < nums.length; i++) {
        if (nums[i] > nums[i - 1]) {
            curSum += nums[i];
        } else {
            curSum = nums[i];
        }
        maxSum = Math.max(maxSum, curSum);
    }
    
    return maxSum;
};
