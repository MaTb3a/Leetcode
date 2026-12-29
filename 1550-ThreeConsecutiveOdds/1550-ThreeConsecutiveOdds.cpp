// Last updated: 12/29/2026, 8:29:17 PM
class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
         for(int i= 1 ; i < arr.size() -1 ; i++)
            if(arr[i-1]&1 && arr[i]&1 && arr[i+1]&1)
                return true;
         return false;
    }
};