class MinStack {
private:
    std::stack<int> st;
    std::stack<int> minSt;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if (!minSt.empty()) 
            val = (val < minSt.top()) ? val : minSt.top();
        minSt.push(val);
    }
    
    void pop() {
        st.pop();
        minSt.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minSt.top();
    }
};
