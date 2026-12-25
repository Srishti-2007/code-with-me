#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main() {
    int size=9;
    vector<int> ans(size,-1);
    int arr[]={8,6,4,7,4,9,10,8,12};
    stack<int> s;
    for(int i=0;i<size;i++){
        if(s.empty()){
            s.push(i);
        }
        else{
            while(!s.empty() && arr[i]>arr[s.top()]){
                ans[s.top()]=arr[i];
                s.pop();
            }
            s.push(i);
        }
    }

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}