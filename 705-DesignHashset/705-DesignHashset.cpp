// Last updated: 12/29/2026, 8:40:20 PM
class MyHashSet {
public:
    bool vis[1000001];
    MyHashSet() {
        memset(vis,0,sizeof vis);
    }
    
    void add(int key) {
        vis[key] = 1 ;
    }
    
    void remove(int key) {
        vis[key]= 0;
    }
    
    bool contains(int key) {
        return vis[key];
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */