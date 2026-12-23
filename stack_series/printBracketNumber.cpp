#include<iostream>
#include<stack>
#include<string>
#include<vector>
using namespace std;
int main(){
    int count=1;
    vector<int> v;
    stack<char> s;
    string str="(aa(bdc))p(dee)";
    for(int i=0;i<str.size();i++){
        char val=str[i];
        if(val=='('){
            v.push_back(count);
            s.push(count);
            count++;
        }
        if(val=')'){
           v.push_back(s.top());
           s.pop();
        }
    }
    cout<<"result is :";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}