#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int main(){
    int size=9;
    vector<int>ans(size,-1);
    stack<int> s;
    int arr[]={7,9,12,10,14,8,3,6,9};
    for(int i=0;i<size;i++){
        while(!s.empty()&& arr[i]<arr[s.top()]){
            ans[s.top()]=arr[i];
            s.pop();
        }
        s.push(i);
    }

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}