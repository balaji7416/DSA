#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data;
    struct node* next;
    node(int val): data(val), next(nullptr) {}
};

void insert(int val , node* &head){
    if(head == nullptr){
        head = new node(val);
        return;
    }
    node* temp = head; 
    while(temp -> next != nullptr){
        temp = temp->next;
    }
    temp->next = new node(val);
}

void display(node* head){
    if(head == nullptr){
        cout<<"linked list empty "<<endl;
        return;
    }

    node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }cout<<"nullptr"<<endl;
}

int main(){
    node* head = nullptr;
    vector<int> v = {1,2,3};
    for(auto i: v){
        insert(i,head);
    };
    display(head);
    return 0;
}