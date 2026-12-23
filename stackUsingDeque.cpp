#include<iostream>
#include<deque>
using namespace std;
class Stack{
    deque<int> dq;
    public:
    void push(int d){
        dq.push_back(d);
    }
    void pop(){
        dq.pop_back();
    }
    int top(){
        return dq.back();
    }
    bool empty(){
        return dq.empty();
    }
};

int main(){
    Stack s;
    for(int i=1;i<=5;i++){
        s.push(i);
    }
    for(int i=1;i<=5;i++){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}