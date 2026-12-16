#include<iostream>
using namespace std;
class stack {
    public:
    int *arr;
    int size;
    int top1;
    int top2;

    stack(int size){
        arr=new int[size]();
        this->size=size;
        top1=-1;
        top2=size;
    }
    // functions

    void push1(int data){
        if(top2-top1==1){
          cout<<"stack1 is full"<<endl;

        }
        else{
            top1++;
            arr[top1]=data;
        }
    }

    void push2(int data){
        if(top2-top1==1){
           cout<<"stack2 is full";
        }
        else{
            
             top2--;
            arr[top2]=data;
        }
    }

    void pop1(){
        if(top1==-1){
            cout<<"underflow top1";
        }
        else{
            top1--;
        }
    }
    void pop2(){
        if(top2==size){
            cout<<"stack2 is underflow";
        }
        else{
            top2++;
        }
    }

    int gettop1(){
        if(top1==-1){
            cout<<"stack is empty";
        }
        else{
            return arr[top1];
        }
    }
    int gettop2(){
        if(top2==size){
            cout<<"stack is empty";
        }
        else{
            return arr[top2];
        }
    }

    void isempty(){
        if(top2-top1==1){
            cout<<"not empty";
        }
        else{
            cout<<"empty";
        }
    }

    void getsize(){
        int total1=top1+1;
        int total2=size-top2;
        int total=total1+total2;
        cout<<"size is : "<<total;
    }
    void print(){
        cout<<endl;
        cout<<"top1: "<<top1<<endl;
        cout<<"top2: "<<top2<<endl;
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }cout<<endl;
    }
};
int main(){
    stack s(10);

    s.push1(10);
    s.print();

     s.push1(20);
    s.print();
    //  s.push1(30);
    // s.print();
    //  s.push1(40);
    // s.print();
     s.push1(50);
    s.print();

     s.push2(100);
    s.print();
    //   s.push2(200);
    // s.print();
    //   s.push2(300);
    // s.print();
      s.push2(400);
    s.print();
      s.push2(500);
    s.print();

    //   s.pop2();
    // s.print();

    // s.pop1();
    // s.print();

    // s.push1(900);
    // s.print();
     
    s.getsize();
}