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
int main(){
    stack<int> s;
    int elem=50;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    insertbottom(s,elem);

    int n = s.size();

for(int i=0; i<n; i++){
    cout<<s.top()<<" ";
    s.pop();
}
}