// Last updated: 12/29/2026, 8:43:07 PM
class MyCalendar {
public:
    set<pair<int,int>>st;
    MyCalendar() {
        
    }
    // s2 < e1 && e2 > s1
    bool book(int s2, int e2) {//n
       auto it = st.lower_bound({s2,e2});
       if(it!=st.end() && it->first  < e2)return false;
       if(it!=st.begin()){
        --it;
        if(it->second > s2)return false;
       }
       st.insert({s2,e2});
       return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(start,end);
 */