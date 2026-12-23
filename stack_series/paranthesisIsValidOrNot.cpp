#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main(){
    stack<char> s;
    string str="(()))";
    for(int i=0;i<str.size();i++){
        char val=str[i];
        if(val=='('){
            s.push(val);
        }
        else{
            if(s.empty()){
                cout<<"false";
                return 0;
            }
            else{
                s.pop();
            }
        }
    }
    if(s.empty()){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
}