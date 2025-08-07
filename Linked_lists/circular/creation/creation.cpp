#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data; 
    struct node* next; 
    node(int val): data(val), next(nullptr){}
};

void insert(int data, node* &head){
    node* newnode = new node(data);
    if(head==nullptr){
        head=newnode;
        head->next = head;
        return;
    }
    node* temp=head;
    while(temp->next != head){
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->next=head;
}

void display(node* head){
    if(head==nullptr) return;

    node* temp=head;
    do{
        cout<<temp->data<<"->";
        temp=temp->next;
    }while(temp != head);

    cout<<"reached head again";
}

int main(){
    node* head=nullptr;
    vector<int> data={1,2,3,4,5};
    for(auto i: data){
        insert(i,head);
    }
    display(head);
}