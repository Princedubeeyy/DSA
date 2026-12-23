// Queue using 2 stack
#include<iostream>
using namespace std;
class Queue{
    stack<int> s1;
    stack<int> s2;
    public:
    void push(int d){
        // s1 -> s2
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
}
s1.push(d);
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }
    void pop(){
        s1.pop();
    }
    int front(){
        return s1.top();
    }

};

int main(){
    // queue using 2 stack
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    cout<<q.front()<<endl;
    q.pop();
    cout<<q.front()<<endl;
    return 0;
}