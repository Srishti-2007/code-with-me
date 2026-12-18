#include<iostream>
#include<string.h>
#include<stack>
using namespace std;
int main(){
    stack<char> s;
    string str="srishti";
    for(int i=0;i<str.length();i++){
        s.push(str[i]);
    }
    for(int i=0;i<str.length();i++){
        cout<<s.top()<<" ";
        s.pop();
    }
}