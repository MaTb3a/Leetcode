// Last updated: 12/29/2026, 8:38:47 PM
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int st = 0 , ed = arr.size() -1 , cur = 1,md;
        while(st<=ed){
            md = (st+ed)/2;
            if(arr[md] < arr[md+1])st=md+1,cur=md;
            else ed = md-1;
        }
        return st;
    }
};