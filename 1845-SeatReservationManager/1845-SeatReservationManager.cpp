// Last updated: 12/29/2026, 8:10:38 PM
class SeatManager {
public:
    set<int>st;
    int cnt;
    SeatManager(int n) {
        cnt =1;
    }
    
    int reserve() {
        if(st.size()){
            int x = *st.begin();
            st.erase(x);
            return x;
        }
        int x=cnt++;
        return x;
    }
    
    void unreserve(int seatNumber) {
        st.insert(seatNumber);
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */