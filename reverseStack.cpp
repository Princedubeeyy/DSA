#include<iostream>
using namespace std;
 void reverse(stack<int> &s){
    if(s.empty()){
        return;
    }
    char temp=s.top();
    s.pop();
    reverse(s);
    pushAtBottom(s, temp);
}
void pushAtBottom(stack<int> &s, int x){
    if(s.empty()){
        s.push(x);
        return;
    }
    int temp=s.top();
    s.pop();
    pushAtBottom(s, x);
    s.push(temp);
}
int main(){
    stack<int> s;
    s.push(10);     
    s.push(20);
    s.push(30);
    reverse(s);
    return 0;
}