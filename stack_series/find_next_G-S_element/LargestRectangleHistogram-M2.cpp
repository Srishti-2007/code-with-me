#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;
int main() {
    int arr[]={2,3,4,2,6,5,4,5,3};
    int n=9;
   vector<int> left(n);
   vector<int> right(n);
   stack<int> s;
   for(int i=0;i<n;i++){
    // next smaller right
    while(!s.empty() && arr[i]<arr[s.top()]){
        right[s.top()]=i;
        s.pop();
    }
    s.push(i);
   }
   while(!s.empty()){
    right[s.top()]=n;
    s.pop();
   }

    for(int i=n-1;i>=0;i--){
    // next smaller left
    while(!s.empty() && arr[i]<arr[s.top()]){
        left[s.top()]=i;
        s.pop();
    }
    s.push(i);
   }
   while(!s.empty()){
    left[s.top()]=-1;
    s.pop();
   }

   int ans=0;
   for(int i=0;i<n;i++){
    ans=max(ans,arr[i]*(right[i]-left[i]-1));
   }

   cout<<"answer is : " <<ans;
}
