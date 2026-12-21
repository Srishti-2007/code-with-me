#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main(){
    stack<char> s;
    string str="()";
    for(int i=0;i<str.length();i++){
        char ch=str[i];

        if(ch=='(' || ch=='[' || ch=='{'){
            s.push(ch);
        }
        else{
            if(s.empty()){
                return false;
            }
            else if(s.top()=='(' && ch==')'){
                s.pop();
            }
            else if(s.top()=='{' && ch=='}'){
                s.pop();
            }
            else if(s.top()=='[' && ch==']'){
                s.pop();
            }
            else{
                return false;
            }
        }
    }
    if(s.empty()){
        return true;
    }
    else{
        return false;
    }
}





// class Solution {
// public:
//     bool isValid(string str) {
//         stack<char> st;  // Changed variable name from 's' to 'st' to avoid conflict
        
//         for (int i = 0; i < str.length(); i++) {
//             char ch = str[i];
            
//             // Opening bracket
//             if (ch == '(' || ch == '{' || ch == '[') {
//                 st.push(ch);
//             }
//             // Closing bracket
//             else if (ch == ')' || ch == '}' || ch == ']') {
//                 // Check if stack is empty
//                 if (st.empty()) {
//                     return false;
//                 }
                
//                 char topch = st.top();
                
//                 // Check for matching brackets
//                 if (ch == ')' && topch == '(') {
//                     st.pop();
//                 }
//                 else if (ch == '}' && topch == '{') {
//                     st.pop();
//                 }
//                 else if (ch == ']' && topch == '[') {
//                     st.pop();
//                 }
//                 else {
//                     // Brackets not matching
//                     return false;
//                 }
//             }
//         }
        
//         // If stack is empty, all brackets were matched
//         return st.empty();
//     }
// };