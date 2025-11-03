#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
};
class queue{
    node* front;
    node* rear;
    public:
    queue(){
        front = rear = NULL;
    }
    void enqueue(int value){
        node* newnode= new node();
        newnode->data=value;
        newnode->next=NULL;
        if(rear==NULL){
            front = rear = newnode;
            return;
        }
        else{
            rear->next = newnode;
            rear = newnode;
        }

    }
    int dequeue(){
        if(front == NULL){
            cout<<"queue is empty"<<endl;
        }
        node* temp = front;
        front = front->next;
        cout<<"deleted elemt is "<<temp->data<<endl;
        delete temp;
    }
    void display(){
        if(front==NULL){
            cout<<"the queue is empty"<<endl;
        }
        else{
             node* temp = front;
             cout<<"the queue element are "<<endl;
             while(temp!=NULL){
                cout<<temp->data<<" ";
                temp = temp->next;
             }
        }
    }
};
int main(){
queue q;
q.enqueue(10);
q.enqueue(20);
q.enqueue(40);
q.dequeue();
q.display();
return 0;
}