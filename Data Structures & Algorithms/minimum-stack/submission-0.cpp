class MinStack {
    private:
        stack <int>stk;
        multiset <int>mpp;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        stk.push(val);
        mpp.insert(val);

        
    }
    
    void pop() {
        mpp.erase(mpp.find(stk.top()));
        stk.pop();
        
    }
    
    int top() {
        return stk.top();
        
    }
    
    int getMin() {
        return *mpp.begin();
        
    }
};
