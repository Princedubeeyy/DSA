#include <iostream>
#include <vector>
#include <string>
#include <list>
using namespace std;

template <class T>
class Node {
    T data;
    Node<T>* next;

public:
    Node(T val) {
        data = val;
        next = nullptr;
    }

    friend class Stack<T>;
};

template <class T>
class Stack {
    Node<T>* head;

public:
    Stack() {
        head = nullptr;
    }

    bool isEmpty() const {
        return head == nullptr;
    }

    void push(T val) {
        Node<T>* newNode = new Node<T>(val);
        if (head == nullptr) {
            head = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
    }

    void pop() {
        if (head == nullptr) {
            return;
        }

        Node<T>* temp = head;
        head = head->next;
        temp->next = nullptr;
        delete temp;
    }

    T top() {
        if (head == nullptr) {
            throw out_of_range("Stack is empty");
        }
        return head->data;
    }
};

int main() {
    Stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);

    while (!st.isEmpty()) {
        cout << st.top() << endl;
        st.pop();
    }
    cout << endl;
    return 0;
}