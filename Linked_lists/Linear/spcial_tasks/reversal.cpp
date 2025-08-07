#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data; 
    struct node* next;
    node(int val) : data(val) , next(nullptr) {}
};

void insert(int data , node* &head){
    if(head==nullptr){
        head=new node(data);
        return; 
    }
    node* temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next = new node(data);
}

void display(node* head){
    node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"nullptr"<<endl;
}

void reverse(node* &head){
    node *prev=nullptr , *current=head , *next=nullptr;

    while(current != nullptr){
        next=current->next;
        current->next = prev;
        prev=current;
        current=next;
    }

    head=prev;
}

int main(){

    node* head=nullptr;
    vector<int> info={1,2,3,4,5};
    for(int i: info){
        insert(i,head);
    }
    display(head);
    reverse(head);
    display(head);

}