#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data; 
    struct node* next; 
    node(int val): data(val), next(nullptr){}
};

void insert(int data, node* &head){
    if(head==nullptr){
        head=new node(data);
        return;
    }
    node* temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }temp->next=new node(data);
}

void delete_by_val(int val, node* &head){
    node* temp=head;
    if(temp->data == val){
        head=head->next;
        delete temp;
        return;
    }

    while(temp != nullptr and temp->next !=nullptr and temp->next->data != val){
        temp=temp->next;
    }
    if(temp==nullptr or temp->next==nullptr){
        cout<<"val not found"<<endl;
        return;
    }
    node* dnode=temp->next;
    temp->next=temp->next->next;
    delete dnode;
}

void display(node* head){
    if(head==nullptr) return; 
    node* temp=head;
    while(temp != nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }cout<<"nullptr"<<endl;
}

int main(){
    node* head=nullptr;
    vector<int> data={1,2,3,4,5};
    for(auto i: data){
        insert(i,head);
    }
    display(head);
    delete_by_val(1,head);
    display(head);
    delete_by_val(5,head);
    display(head);
    delete_by_val(3,head);
    display(head);
}
