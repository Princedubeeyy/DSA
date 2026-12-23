#include<iostream>
using namespace std;
 string reverseString(string str){
    string ans;
    stack<char> s;
    for(int i=0;i<str.length();i++){
        s.push(str[i]);
    }
    while(!s.empty()){
        char top=s.top();
        ans+=top;
        s.pop();
    }
    return ans;
}
int main(){
    string str="hello";
    cout<<reverseString(str)<<endl;
    return 0;
}