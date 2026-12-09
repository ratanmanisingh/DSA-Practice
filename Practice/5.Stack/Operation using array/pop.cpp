#include<iostream>
using namespace std;

const int size=5;
int arr[size];
int top=-1;

void push(int value){
    if(top==size-1){
        cout<<"Stack is overflow"<<endl;
        return;
    }
    top++;
    arr[top]=value;
}

void pop(){
    if(top==-1){
        cout<<"Stack underflow "<<endl;
        return;
    }
    cout<<"Popped element: "<<arr[top]<<endl;
    top--;
}

void display(){
    if(top==-1){
        cout<<"Stack is empty"<<endl;
        return;
    }
    cout<<"Stack element from top to bottom are: "<<endl;
    for(int i=top;i>=0;i--){
        cout<<arr[i]<<endl;
    }
}

int main(){
    push(10);
    push(20);
    push(30);
    display();
    pop();
    display();
}