// Last updated: 12/29/2026, 7:42:21 PM
var minOperations = function(nums, k) {
    let pq = new MinPriorityQueue();
    
    for (let num of nums) {
        pq.enqueue(num);
    }

    let cnt = 0;

    while (pq.size() > 1 && pq.front().element < k) {
        let x = pq.dequeue().element;
        let y = pq.dequeue().element;
        pq.enqueue(Math.min(x * 2 + y, k + 1));
        cnt++;
    }

    return cnt;
};
