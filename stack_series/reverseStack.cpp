#include<iostream>
#include<stack>
using namespace std;
void insertbottom(stack<int> &s,int elem){
    if(s.size()==0){
        s.push(elem);
        return;
    }
    int top1=s.top();
    s.pop();

    insertbottom(s,elem);
    s.push(top1);

}
void reverseStack(stack<int> &s){
    if(s.empty()){
        return;
    }
    int top1=s.top();
    s.pop();
    reverseStack(s);
     insertbottom(s,top1);
     
}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
   
    int n = s.size();
    cout<<"besore stack: ";
    

// for(int i=0; i<n; i++){
//     cout<<s.top()<<" ";
//     s.pop();
// }

 reverseStack(s);

cout<<"after stack: "<<endl;
for(int i=0; i<n; i++){
    cout<<s.top()<<" ";
    s.pop();
}
}