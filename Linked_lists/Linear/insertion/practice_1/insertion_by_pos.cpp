#include<bits/stdc++.h>
using namespace std;

struct node{
    int data; 
    struct node* next; 
    node(int val) : data(val) , next(nullptr) {}
};

void insert_at_pos(int pos ,int data,node* &head){
    node* newnode = new node(data);

    if(pos==1){
        newnode->next=head;
        head=newnode;
        return;
    }

    node*  temp=head;
    int ref=1;
    while(temp->next!=nullptr and ref<pos-1){
        temp=temp->next;
        ref++;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}

void insert(int data, node* &head){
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
    insert_at_pos(6,6,head);
    insert_at_pos(1,0,head);
    insert_at_pos(30,30,head);
    insert_at_pos(100,50,head);
    display(head);
}

