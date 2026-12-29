// Last updated: 12/29/2026, 7:55:13 PM
var minimizeXor = function(num1, num2) {
    let num1Bits = num1.toString(2).split('1').length - 1;
    let num2Bits = num2.toString(2).split('1').length - 1;
    let diff = num2Bits - num1Bits;

    // Convert num1 to binary string and initialize result
    let result = num1;
    for (let i = 0; i < 32 && diff !== 0; i++) {
        if (diff > 0 && (result & (1 << i)) === 0) {
            result |= (1 << i); // Set a bit
            diff--;
        } else if (diff < 0 && (result & (1 << i)) !== 0) {
            result ^= (1 << i); // Unset a bit
            diff++;
        }
    }

    return result;
};
