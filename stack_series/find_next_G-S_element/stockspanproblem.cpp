#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main(){
    int size=7;
    vector<int>ans(size,1);
    stack<int> s;
    int arr[]={100,80,55,70,60,75,85};
    for(int i=size-1;i>=0;i--){
        while(!s.empty() && arr[i]>arr[s.top()]){
            ans[s.top()]=s.top()-i;
            s.pop();
        }
        s.push(i);
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}