#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data;
    struct node* next; 
    struct node* prev;
    node(int val): data(val), next(nullptr), prev(nullptr) {}
};

void insert(int data, node* &head){
    node* newnode = new node(data);
    if(head == nullptr){
        head = newnode;
        return;
    }
    node* temp = head;
    while(temp->next != nullptr){
        temp =temp->next;
    }
    temp->next = newnode;
    newnode->prev = temp;
}

void display(node* head){
    if(head==nullptr){
        throw runtime_error("list empty");
        return;
    }
    node* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }

    while(temp != nullptr){
        cout<<temp->data<<"<->";
        temp = temp->prev;
    }cout<<"nullptr"<<endl;
}

int main(){
    node* head =nullptr;
    vector<int> data = {1,2,3,4,5};
    for(auto i: data){
        insert(i,head);
    }
    display(head);
}