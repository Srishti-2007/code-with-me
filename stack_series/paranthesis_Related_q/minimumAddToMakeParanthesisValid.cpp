#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main(){
    int count=0;
    stack<char> s;
    string str="()))((";
    for(int i=0;i<str.size();i++){
        char val=str[i];
        if(val=='('){
            s.push(val);
        }
        else{
            if(s.empty()){
               count++;
            }
            else{
                s.pop();
            }
        }
    }
    cout<<"result is : "<<s.size()+count;
}