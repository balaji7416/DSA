#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data; 
    struct node* next; 
    node(int val): data(val), next(nullptr) {}
};

void insert(int data , node* & head){
    if(head==nullptr){
        head=new node(data);
        return;
    }
    node* temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next=new node(data);
}

void insert_before_val(int val, int data , node* &head){
    node* temp=head;
    node* newnode = new node(data);
    if(temp->data == val){
        newnode->next = head;
        head=newnode;
        return;
    }
    while(temp!=nullptr and temp->next != nullptr and temp->next->data != val){
        temp=temp->next;
    } 
    if(temp==nullptr or temp->next == nullptr){
        cout<<val<<" not found"<<endl;
        delete newnode;
        return          ;                
    }
    newnode->next=temp->next;
    temp->next=newnode;
}



void display(node* head){
    node* temp=head;
    while(temp != nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"nullptr";
}

int main(){
    node* head=nullptr;

    vector<int> info={1,2,3,4,5};
    for(auto i: info){
        insert(i,head);
    }
    insert_before_val(1,0,head);
    insert_before_val(3,6,head);
    insert_before_val(5,10,head);
    insert_before_val(19,20,head);
    display(head);
}