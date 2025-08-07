#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data; 
    struct node* next;
    node(int val): data(val), next(nullptr) {}
};

void insert(int data, node* &head){
    node* newnode = new node(data);
    if(head == nullptr){
        head = newnode;
        return; 
    }
    node* temp = head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next = newnode;
}

void display(node* head){
    if(head == nullptr){
        throw runtime_error("list is empty");
        return; 
    }
    node* temp = head; 
    while(temp!= nullptr){
        cout<<temp->data<<"->";
        temp= temp->next;
    }cout<<"nullptr"<<endl;
}

void revere(node* &head){
    node *prev, *curr, *next;
    prev = nullptr; curr = head; 

    while(curr != nullptr){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

int main(){
    node* head = nullptr;
    vector<int> data = {1,2,3,4,5};
    for(auto i: data){
        insert(i,head);
    }
    display(head);
    revere(head);
    display(head);
}