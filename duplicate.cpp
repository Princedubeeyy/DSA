#include<iostream>
using namespace std;
bool isDuplicate(string str){
    stack<char> s;
    for(int i=0;i<str.length();i++){
        char ch=str[i];
        if(!s.empty() && s.top()==ch){
            return true;
        }
        else{
            s.push(ch);
        }
    }
    return false;
}
int main(){
    string str1=(a+b+c);
    string str2=(a+b+c+c);
    cout<<isDuplicate(str1)<<endl;
    cout<<isDuplicate(str2)<<endl;
    return 0;
}