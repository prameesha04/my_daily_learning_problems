class MyQueue {
public:
    MyQueue() {
        
    }
    stack<int> s1, s2;
    void push(int x) {
        s1.push(x);
    }
    
    int pop() {
        if(s2.empty()){
            while(!s1.empty()){
                int y=s1.top();
                s2.push(y);
                s1.pop();
            }
        }
        int ans=s2.top();
        s2.pop();
        return ans;
        
    }
    
    int peek() {
        if(s2.empty()){
            while(!s1.empty()){
                int y=s1.top();
                s2.push(y);
                s1.pop();
            }
        }
        return s2.top();
        
    }
    
    bool empty() {
        if(!s1.empty()||!s2.empty()) return false;
        return true;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */