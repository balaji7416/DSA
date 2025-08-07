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
        newnode->next=head;
        return;
    }
    node* temp=head;
    while(temp->next != head){
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->next=head;
}

void delete_from_begining(node* &head){
    if(head==nullptr) return;

    if(head->next == head){
        delete head;
        head=nullptr;
        return;
    }

    node* temp = head;
    while(temp->next != head){
        temp=temp->next;
    }
    node* ref= head;
    head=head->next;
    delete ref;
    temp->next=head;
}

void display(node* head){
    if(head==nullptr) return; 
    node* temp=head;
    do{
        cout<<temp->data<<"->";
        temp=temp->next;
    }while(temp != head);
    cout<<"reached head again"<<endl;
}

int main(){
    node* head=nullptr;
    vector<int> data={1,2,3,4,5};
    for(auto i: data){
        insert(i,head);
    }
    display(head);
    delete_from_begining(head);
    display(head);
    for(int i=0; i<8; i++){
        delete_from_begining(head);
        display(head);
    }
}