#include<iostream>
using namespace std;

class Queue{
    int* arr;
    int capacity;
    int cureSize;
    int front;
    int rear;
    public:
    Queue(int capacity){
        this->capacity=capacity;
        arr=new int[capacity];
        cureSize=0;
        front=0;
        rear=capacity-1;
    }
    void push(int d){
        if(cureSize==capacity){ 
            cout<<"Queue is full"<<endl;
            return;
        }
        rear=(rear+1)%capacity;
        arr[rear]=d;
        cureSize++;
    }
    void pop(){
        if(empty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        front=(front+1)%capacity;
        cureSize--;
    }
    int front(){
        if(empty()){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[front];
    }
    bool empty(){
        return cureSize==0;
    }
};
int main(){
    Queue q(3);
    q.push(1);
    q.push(2);
    q.push(3);
    
    cout<<q.front()<<endl;
    q.pop();
    cout<<q.front()<<endl;
    q.pop();
    cout<<q.front()<<endl;  

    return 0;
}