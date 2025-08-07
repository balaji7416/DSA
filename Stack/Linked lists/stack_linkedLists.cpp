#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data;
    struct node* next; 
    node(int val): data(val), next(nullptr) {}
};

class Stack{
    private:
    node* topNode=nullptr;

    public:

    void push(int val){
        node* newnode = new node(val);
        newnode->next = topNode;
        topNode=newnode;
    }

    void pop(){
        if(topNode==nullptr){
            cout<<"stack empty"<<endl;
            return;
        }
        node* temp =topNode;
        topNode=topNode->next;
        delete temp;
    }

    int top(){
        if(topNode==nullptr){
            cout<<"stack empty"<<endl;
            return -1;
        }
        return topNode->data;
    }

    int isEmpty(){
        return (topNode==nullptr);
    }

    void display(){
        if(topNode==nullptr) {
            cout<<"stack empty";
            return;
        }
        node* temp=topNode;
        while(temp != nullptr){
            cout<<temp->data<<"->";
            temp=temp->next; 
        }cout<<"nullptr"<<endl;
    }
};

int main(){
    Stack stk;
    for(int i=0; i<5; i++){
        stk.push(i+1);
    }
    stk.pop();
    cout<<stk.isEmpty()<<endl;
    cout<<stk.top()<<endl;
    stk.display();
}