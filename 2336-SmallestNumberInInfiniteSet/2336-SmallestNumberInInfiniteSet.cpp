// Last updated: 12/29/2026, 7:57:55 PM
class SmallestInfiniteSet {
public:
    set<int>st;
    SmallestInfiniteSet() {
        for(int i=1;i<=1000;i++)st.insert(i);
    }
    
    int popSmallest() {
        int x = *st.begin();
      st.erase(x);

        return x;
    }
    
    void addBack(int num) {
        st.insert(num);
    }
};

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */