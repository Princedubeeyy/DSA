#include<iostream>
#include<queue>
using namespace std;

void FirstNonRepeat(string s){
    queue<char> q;
    int freq[26]={0};
    for(int i=0;i<s.length();i++){
        char ch=s[i];
        q.push(ch);
        freq[ch-'a']++;
        while(!q.empty()){
            if(freq[q.front()-'a']>1){
                q.pop();
            }
            else{
                cout<<q.front()<<" ";
                break;
            }
        }
        if(q.empty()){
            cout<<"-1 ";
        }
    }
}
int main(){
    FirstNonRepeat("aabbcd");
    return 0;
}