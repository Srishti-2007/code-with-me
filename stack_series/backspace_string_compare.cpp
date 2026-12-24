
#include<iostream>
#include<string>
#include<stack>
using namespace std;

int main(){
    string s1="ab#c";
    string s2="ad#c";

    stack<char> a1;
    stack<char> a2;

    for(int i=0; i<s1.size(); i++){
        char t=s1[i];

        if(t=='#'){
            if(!a1.empty()){
                a1.pop();
            }
        }
        else{
            a1.push(t);
        }
    }

    for(int i=0; i<s2.size(); i++){
        char t=s2[i];

        if(t=='#'){
            if(!a2.empty()){
                a2.pop();
            }
        }
        else{
            a2.push(t);
        }
    }

    bool ans = true;

    if(a1.size() != a2.size()){
        ans = false;
    }
    else{
        while(!a1.empty()){
            if(a1.top() != a2.top()){
                ans = false;
                break;
            }

            a1.pop();
            a2.pop();
        }
    }

    cout << (ans ? "true" : "false");

    return 0;
}
