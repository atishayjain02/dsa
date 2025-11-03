#include<iostream>
#include<queue>
using namespace std;

class node{
    public:
    node* lchild;
    int data;
    node* rchild;
};
node* root= nullptr;
class bt{
    public:
    void insert(int key){
        node* newnode = new node;
        newnode->data=key;
        newnode->lchild=newnode->rchild=NULL;
        if(root == NULL){
            root=newnode;
            return;
        }
        queue<node* > q;
        q.push(root);
        while(!q.empty()){
            node *temp = q.front();
            q.pop();
            if(temp->lchild==NULL){
                temp->lchild=newnode;
                return;
            }
            else{
            q.push(temp->lchild);
        }
            if(temp->rchild==NULL){
                temp->rchild=newnode;
                return;
            }
            else{
            q.push(temp->rchild);
        }

        } 
    }
    void preorder(node *p){
        if(p){
            cout<<p->data<<" ";
            preorder(p->lchild);
            preorder(p->rchild);
        }
    }
};
int main(){
bt t;
t.insert(10);
t.insert(20);
t.insert(3);
t.insert(5);
t.preorder(root);
return 0;
}