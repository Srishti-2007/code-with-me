#include<iostream>
using namespace std;
class stack{
    public:
    int *arr;
    int top;
    int size;

    stack(int size){
        arr =new int[size];
        this->size=size;
        top=-1;
    }

    // functions
    void push(int data){
        if(size-top>1){
            top++;
            arr[top]=data;

        }
        else{
            cout<<"stack overflow";
        }
    }

    void pop(){
        if(top==-1){
            cout<<"underflow";

        }
        else{
            top--;
        }
    }

    int topelem(){
        if(top==-1){
            cout<<"stack empty";
        }
        else{
            return arr[top];
        }
    }

    bool empty(){
        if(top==-1){
            return true;
        }
        else{
            return false;
        }
    }

    int checksize(){
        return top+1;
    }
};

int main(){
    stack s(5);
    // s.push(10);
    // s.push(20);
    // s.push(30);
    // s.push(40);
    // s.push(45);
    // s.push(60);

    // cout<<s.topelem()<<endl;
    // s.pop();
    // cout<<s.checksize()<<endl;
    // cout<<s.empty()<<endl;

    // s.pop();


}
