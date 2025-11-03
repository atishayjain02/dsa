#include<iostream>
using namespace std;
class node{
    public:
    node* lchild;
    int data;
    node* rchild;
};
node* root=NULL;
class tree{
    public:
    void insert(int key){
    node* t = root ;
    node* r ;
    if(root==NULL){
        node* p = new node;
        p->data=key;
        p->lchild=p->rchild=NULL;
        root = p;
        return;
    }
    while(t!=NULL){
    if(key<t->data){
        r=t;
        t=t->lchild;
    }
    else if(key>t->data){
        r=t;
        t=t->rchild;
    }
    else{
        return;
    }
}
node* p = new node;
        p->data=key;
        p->lchild=p->rchild=NULL;
        if(key<r->data){
            r->lchild=p;
        }
        else{
            r->rchild=p;
        }
}
int inorder(node *p){
    if(p){
        inorder(p->lchild);
        cout<<p->data<<" ";
        inorder(p->rchild);
    }
}
};
int main(){
tree t;
t.insert(10);
t.insert(5);
t.insert(30);
t.inorder(root);
return 0;
}