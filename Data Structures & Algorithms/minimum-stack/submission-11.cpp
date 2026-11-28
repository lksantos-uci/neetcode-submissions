class MinStack {
private:
    std::stack<int> st;
    std::stack<int> minst;
public:
    MinStack() {}
    
    void push(int val) {
        st.push(val);
        minst.push(std::min(val, minst.empty() ? val : minst.top()));
    }
    
    void pop() {
        st.pop();
        minst.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minst.top();
    }
};
