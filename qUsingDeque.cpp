#include<iostream>
using namespace std;

class Queue{
    deque<int> dq;
    public:
    void push(int d){
        dq.push_back(d);
}
void pop(){
    dq.pop_front();
}
int front(){
    return dq.front();
}
bool empty(){
    return dq.empty();
}
};
        
int main(){
    Queue q;
    for(int i=1;i<=5;i++){
        q.push(i);
    }

    for(int i=1;i<=5;i++){
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}