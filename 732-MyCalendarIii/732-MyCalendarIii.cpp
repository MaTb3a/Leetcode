// Last updated: 12/29/2026, 8:42:57 PM
class MyCalendarThree {
public:
    map<int,int>mp;
    int mx=0;
    MyCalendarThree() {
        
    }
    
    int book(int start, int end) {
        mp[start]++;
    mp[end]--;
    int cnt = 0;
    for(auto it = mp.begin();it != mp.end();it++){
        cnt += it->second;
        mx = max(cnt,mx);
    }
    return mx;
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(start,end);
 */