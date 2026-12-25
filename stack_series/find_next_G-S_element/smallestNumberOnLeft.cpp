#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main(){
    int size=8;
    vector<int>ans(size,-1);
    stack<int> s;
    int arr[]={4,13,11,5,9,7,8,6};
    for(int i=size-1;i>=0;i--){
        while(!s.empty() && arr[i]<arr[s.top()]){
            ans[s.top()]=arr[i];
            s.pop();
        }
        s.push(i);
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}