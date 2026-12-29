// Last updated: 12/29/2026, 8:30:23 PM
class Solution {
public:
    int calc(vector<int>&v,int val){
        int sum = 0;
         for(auto it : v)sum+=(it > val ? val : it);
        return sum;
    }

    int findBestValue(vector<int>& arr, int target) {
        sort(arr.begin(),arr.end());
        
        int st = 0,ed = 1e6,cur=arr.back(),md;
        while(st<=ed){
            int md1 = st + (ed-st)/3;
            int md2 = ed - (ed-st)/3;
            int c1 = abs(calc(arr,md1) - target);
            int c2 = abs(calc(arr,md2) - target);
           
            if (c1 <= c2){
                cur = md1;
                ed = md2-1;
            }
            else {
                cur = md2;
                st = md1+1;
            }
        }
        return cur;
    }
};