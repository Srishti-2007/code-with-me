#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main(){
    int arr[]={2,1,3,5,0,6};
    stack<int> s;
    int size=6;
    for(int i=0;i<size;i++){
        if(i==0){
            s.push(arr[i]);
        }
        else{
            if(s.top()<arr[i]){
                s.push(s.top());
            }
            else{
                s.push(arr[i]);
            }
        }
    }

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }

}