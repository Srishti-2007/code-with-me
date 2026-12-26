#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
int arr[]={2,3,4,2,6,5,4,5,3};
int arrsize=9;
int ans=0;
stack<int> s;
for(int i=0;i<arrsize;i++){
    while(!s.empty() && arr[i]<arr[s.top()]){
        int index=s.top();
        s.pop();
        if(!s.empty())
        ans=max(ans,arr[index]*(i-s.top()-1));
        else
        ans=max(ans,arr[index]*i);
    }
    s.push(i);
}
while(!s.empty()){
    int index=s.top();
    s.pop();
     if(!s.empty())
        ans=max(ans,arr[index]*(arrsize-s.top()-1));
        else
        ans=max(ans,arr[index]*arrsize);
}
cout<<"answer is : "<<ans;

}