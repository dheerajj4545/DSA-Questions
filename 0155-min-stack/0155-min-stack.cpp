class MinStack {
    stack<long long> st;
    long long mini;

public:
    MinStack() {
        while (!st.empty())
            st.pop();
        mini = INT_MAX;
    }

    void push(int value) {
        long long x = value;
        if (st.empty()) {
            st.push(value);
            mini = x;
        } else {
            if (x < mini) {
                st.push(2 * x * 1LL - mini);
                mini = x;
            } else {
                st.push(x);
            }
        }
    }

    void pop() {
        if (st.empty())
            return;
        long long el = st.top();
        st.pop();
        if (el < mini) {
            mini = 2 * mini - el;
        }
    }

    int top() {
        if (st.empty())
            return -1;
        long long el = st.top();
        if (el < mini)
            return mini;
        return el;
    }
    int getMin() { return mini; }
};
