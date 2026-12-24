#include<iostream>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
int main(){
    string st="abbaca";
    stack<char> s;
    for(int i=0;i<st.size();i++){
        if(s.empty()){
            s.push(st[i]);
        }
        else if(st[i]!=s.top()){
            s.push(st[i]);
        }
        else{
            s.pop();
        }
    }

    string ans;
    while(!s.empty()){
        ans += s.top();
        s.pop();
    }

    reverse(ans.begin(),ans.end());
    cout<<ans;

}