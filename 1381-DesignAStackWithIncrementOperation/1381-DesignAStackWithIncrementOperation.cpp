// Last updated: 12/29/2026, 8:23:24 PM
class CustomStack {
public:
    vector<int>v,lazy;
    int top;
    CustomStack(int maxSize) {
        v = lazy = vector<int>(maxSize);
        top = -1;
    }
    
    void push(int x) {
        if(top+1 == v.size())return ;
        top++;
        v[top]=x;
    }
    
    int pop() {
        if(top == -1)return -1;

        int res = v[top] + lazy[top];
        if(top) lazy[top-1] += lazy[top];
        lazy[top] = 0;
        top--;
        return res;
    }
    
    void increment(int k, int val) {
        if(top == -1)return;
        int idx = min(k-1,top);
        lazy[idx]+=val;
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */