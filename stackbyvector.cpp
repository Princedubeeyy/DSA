#include <iostream>
#include <vector>
using namespace std;

// Create Stack using vector
class Stack {
    vector<int> vec;

public:
    void push(int val) { // O(1)
        vec.push_back(val);
    }

    void pop() { // O(1)
        if (isEmpty()) {
            cout << "Stack is empty.\n";
            return;
        }

        vec.pop_back();
    }

    int top() { // O(1)
        if (isEmpty()) {
            cout << "Stack is empty.\n";
            return -1;
        }

        int lastIdx = vec.size() - 1;
        return vec[lastIdx];
    }

    bool isEmpty() { // O(1)
        return vec.size() == 0;
    }
};

int main() {
    Stack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top: " << st.top() << endl;

    st.pop();

    cout << "Top after pop: " << st.top() << endl;

    st.pop();
    st.pop();
    st.pop(); // Stack is empty

    return 0;
}