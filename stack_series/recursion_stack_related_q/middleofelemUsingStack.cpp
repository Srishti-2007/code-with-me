#include<iostream>
#include<stack>
using namespace std;
int findmiddle(stack<int> &s, int sizee){
    if(s.size()==sizee/2+1){
        return s.top();
    }
    int top1=s.top();
    s.pop();
int ans=findmiddle(s,sizee);
    s.push(top1);
    return ans;

}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    cout<<findmiddle(s,s.size());
}