#include<iostream>
#include<stack>
#include<vector>
#include<string>
using namespace std;
void nextGreaterElement(vector<int> arr,vector<int> ans){
    stack<int> s;
    int idx = arr.size() - 1;
    ans[idx] = -1;
    s.push(arr[idx]);
    for(int i=idx-1;i>=0;i--){
        while(!s.empty() && s.top()<=arr[i]){
            s.pop();
        }
        if(s.empty()){
            ans[i] = -1;
        }
        else{
            ans[i] = s.top();
        }
        s.push(arr[i]);
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
int main(){
    vector<int> v={10,20,30,40,50};
    vector<int> ans = {0,0,0,0,0};
    nextGreaterElement(v,ans);
    return 0;
}