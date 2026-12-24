#include<iostream>
#include<stack>
using namespace std;
void makingsort(stack<int> &s, int target){
    if(s.empty()){
        s.push(target);
        return;
    }
    if(s.top()>target){
        s.push(target);
        return;
    }

    int top1=s.top();
    s.pop();

    makingsort(s,target);

    s.push(top1);

}
void sortorder(stack<int> &s, int siz){
    if(s.empty()){
        return ;
    }
    int target=s.top();
    s.pop();

    sortorder(s,s.size());

    makingsort(s,target);
}
int main(){
    stack<int> s;
    s.push(9);
    s.push(5);
    s.push(19);
    s.push(3);
    s.push(2);

    sortorder(s,s.size());

    int n=s.size();
    cout<<"sorted order of stack is : ";
    for(int i=0;i<n;i++){
        cout<<s.top()<<" ";
        s.pop();
    }
}