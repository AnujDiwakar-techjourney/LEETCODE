class MyQueue {
public:
    stack<int> s;

    MyQueue() {
    }

    void push(int x) {
        s.push(x);
    }

    int pop() {
        int x = s.top();
        s.pop();

        if(s.empty()) {
            return x;
        }

        int ans = pop();
        s.push(x);

        return ans;
    }

    int peek() {
        int x = pop();
        pushFront(x);
        return x;
    }

    void pushFront(int x) {
        if(s.empty()) {
            s.push(x);
            return;
        }

        int temp = s.top();
        s.pop();

        pushFront(x);

        s.push(temp);
    }

    bool empty() {
        return s.empty();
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