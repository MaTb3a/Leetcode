// Last updated: 12/29/2026, 8:59:49 PM
/**
 * @param {number[]} gas
 * @param {number[]} cost
 * @return {number}
 */
var canCompleteCircuit = function(gas, cost) {
    let GasSum = gas.reduce(function(a, b){
      return a + b;
    });
    let CostSum = cost.reduce(function(a,b){
        return a+b;
    })
    if(GasSum < CostSum)return -1;
    let sum = 0;
    let start = 0;
    for(let i = 0 ; i < gas.length; i++){
        if(sum < 0){
            sum = 0 ;
            start = i;
        }
        sum+=(gas[i]-cost[i]);
    }
    return start;
         
};