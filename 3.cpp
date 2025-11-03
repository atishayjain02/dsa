#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
};
class stack{
node* top;
public:
stack(){top=NULL;}
void push(int value){
    node* newnode = new node();
    newnode->data=value;
    newnode->next=top;
    top = newnode;
    cout<<value;
}
void pop(){
    if(top==NULL){
        cout<<"the stack is underflow";
        return;
    }
    node* temp = top;
    top = top->next;
    delete temp;
}
void peek(){
    if(top == NULL){
        cout<<"stack is empty";
    }
    else{
    cout<<"top element is "<<top->data<<endl;}
}
void display(){
    if(top == NULL){
        cout<<"stack is empty";
        return;
    }
    node* temp = top;
    cout<<"stock element";
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

};
int main(){
stack s;
s.push(10);
s.push(20);
s.push(30);
cout<<endl;
s.pop();
s.display();
return 0;
}