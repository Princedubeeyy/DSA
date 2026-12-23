// stack using 2 queue
#include<iostream>
#include<queue>
using namespace std;

class Stack{
    queue<int> q1;
    queue<int> q2;
    public:
    void push(int d){
        q2.push(d);
        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }
        swap(q1, q2);
    }
    void pop(){
        if(q1.empty()){
            cout<<"Stack is empty"<<endl;
            return;
        }
        q1.pop();
    }
    int top(){
        if(q1.empty()){
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        return q1.front();
    }
};

int main(){
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout<<s.top()<<endl;
    s.pop();
    cout<<s.top()<<endl;
    return 0;
}  