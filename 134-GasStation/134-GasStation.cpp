// Last updated: 12/29/2026, 8:59:58 PM
class Solution {
public:
     
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        int start = 0,totalGas=0,totalCost=0 ;
        for(int i=0;i<n;i++){
            totalGas+=gas[i];
            totalCost+=cost[i];
        }
        
        if(totalGas < totalCost)return -1;
        totalGas = 0;
        for(int i=0;i<n;i++){
            if(totalGas<0){
                totalGas=0;
                start = i;
            }
            totalGas+=(gas[i]-cost[i]);
        }
        return start;
   
        return -1;
    }
};