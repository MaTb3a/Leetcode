// Last updated: 12/29/2026, 8:55:45 PM
class MyStack {
public:
    queue<int>q;
    MyStack() {
        
    }
    
    void push(int x) 
    {
       q.push(x); 
    }
    
    int pop() 
    {
        int x=q.back();
        queue<int>qu;
        while(q.size()>1)
        qu.push(q.front()), q.pop();
        q=qu;
        return x;
    }
    
    int top() 
    {
       return q.back();    
    }
    
    bool empty() 
    {
      return q.empty();   
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */