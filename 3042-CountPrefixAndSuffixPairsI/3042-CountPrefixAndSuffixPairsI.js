// Last updated: 12/29/2026, 7:42:43 PM
var countPrefixSuffixPairs = function(words) {
    const isPrefixAndSuffix = (a, b) => {
        if (a.length > b.length) return false;
        return b.startsWith(a) && b.endsWith(a);
    };

    let count = 0;
    for (let i = 0; i < words.length; i++) {
        for (let j = i + 1; j < words.length; j++) {
            if (isPrefixAndSuffix(words[i], words[j])) {
                count++;
            }
        }
    }

    return count;
};
