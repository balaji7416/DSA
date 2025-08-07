#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data; 
    struct node* next; 
    node(int val) : data(val) , next(nullptr) {}
};

void insert(int data , node* &head){
    if(head == nullptr) {
        head= new node(data);
        return;
    }

    node* temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next=new node(data);
}

void delete_by_pos(int pos , node* &head){
    node* temp=head;
    if(head==nullptr){
        cout<<"list empty"<<endl;
        return; 
    }
    if(pos==1){
        head=head->next;
        delete temp;
        return;
    }
    int ref=1;
    while(temp->next != nullptr and ref<pos-1){
        temp=temp->next;
        ref++;
    }
    if(temp==nullptr or temp->next==nullptr){
        cout<<"out of bounds"<<endl;
        return; 
    }
    node* dnode=temp->next;
    temp->next=temp->next->next;
    delete dnode;
    return; 
}

void display(node* head){
    node* temp=head;
    while(temp != nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"nullptr"<<endl;
}

int main(){

    node* head=nullptr;
    vector<int> info={1,2,3,4,5};
    for(auto i: info){
        insert(i,head);
    }
    delete_by_pos(5,head);
    delete_by_pos(2,head);
    delete_by_pos(1,head);
    display(head);
}

