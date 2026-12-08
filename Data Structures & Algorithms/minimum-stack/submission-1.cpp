class MinStack {
private:
stack<pair<int,int>>stk;
public:
    MinStack() {
        
    }
    
    void push(int val) {
       int mn = stk.empty()?val:min(val,stk.top().second);
       stk.push({val,mn});
        
    }
    
    void pop() {
        stk.pop();
        
    }
    
    int top() {
        return stk.top().first;
        
    }
    
    int getMin() {
        return stk.top().second;
        
    }
};
