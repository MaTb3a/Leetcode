// Last updated: 12/29/2026, 8:18:11 PM
class Solution {
public:
    int getWinner(vector<int>& arr, int k) {
        deque<int>dq;
        int cnt = 0,first,second,mx=0;
        for(int i = 2 ;i < arr.size();i++)mx=max(mx,arr[i]),dq.push_back(arr[i]);
        first = arr[0];
        second = arr[1];
        mx=max({mx,first,second});
        while(cnt<k){
            if(first == mx)return mx;
            if(first > second){
                cnt++;
                dq.push_back(second);
            }
            else {
                cnt = 1;
                dq.push_back(first);
                first = second;
            }
            second = dq.front();
            dq.pop_front();
        }
        return first;
    }
};