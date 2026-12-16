class MinStack {
public:

    stack<int> minStack, minTrack;
    MinStack() {
    }
    
    void push(int value) {
        if(minStack.empty()){ 
            minStack.push(value);
            minTrack.push(value);
            return;
        }
        minStack.push(value);
        if(minTrack.top() >= value){ minTrack.push(value);}
    }
    
    void pop() {
        if(minStack.top() == minTrack.top()){ minTrack.pop();}
        minStack.pop();
    }
    
    int top() {
        return minStack.top();
    }
    
    int getMin() {
        return minTrack.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */