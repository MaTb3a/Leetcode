// Last updated: 12/29/2026, 8:36:53 PM
class FreqStack {
public:
    unordered_map<int,int>frq;
    unordered_map<int,stack<int>>mp;
    int mx = 0;
    FreqStack() {
        
    }
    
    void push(int val) {
        frq[val]++;
        int newFreq = frq[val];
        mx=max(mx,newFreq);
        mp[newFreq].push(val);
       
    }
    
    int pop() {
        int val = mp[mx].top();
        mp[mx].pop();
        frq[val]--;
        if(!mp[mx].size())
         mx--;
        return val;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */