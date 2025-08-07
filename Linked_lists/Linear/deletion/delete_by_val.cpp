#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data; 
    struct node* next;
    node(int val) : data(val) , next(nullptr) {}
};

void insert(int data , node* &head){
    if(head == nullptr){
        head=new node(data);
        return;
    }

    node* temp = head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next = new node(data);
}

void delete_by_val(int val , node* &head){

    if(head==nullptr) {cout<<"list empty"<<endl; return;}
    node* temp=head;

    if(temp->data == val){
        head=head->next;
        delete temp;
        return; 
    }

    while(temp != nullptr and temp->next != nullptr and temp->next->data != val){
        temp=temp->next;
    }

    if(temp==nullptr or temp->next==nullptr){
        cout<<val<<" not found"<<endl;
        return ;
    }
    node* dnode=temp->next;
    temp->next=temp->next->next;
    delete dnode;

}

void display(node* head){
    node* temp=head;
    while(temp != nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    if(head !=nullptr)
    cout<<"nullptr";

    else cout<<"list empty"<<endl;
}

int main(){
    node* head=nullptr;
    vector<int> info={1,2,3,4,5};
    for(auto i: info){
        insert(i,head);
    }
    delete_by_val(2,head);
    delete_by_val(5,head);
    delete_by_val(3,head);
    delete_by_val(1,head);
    delete_by_val(4,head);
    display(head);

}