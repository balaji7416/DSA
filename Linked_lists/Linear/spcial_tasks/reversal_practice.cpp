#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data; 
    struct node* next; 
    node(int val): data(val), next(nullptr){}
};

void insert(int data, node* &head){
    if(head==nullptr) {
        head=new node(data);
        return;
    }
    node* temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next=new node(data);
}

void reverse_list(node* &head){
    if(head==nullptr) return ;
    node *prev=nullptr , *current=head, *next=nullptr;

    while(current != nullptr){
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    head=prev;
}

void display(node* head){
    if(head==nullptr) return ; 
    node* temp=head;
    while(temp != nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }cout<<"nullptr"<<endl;
}

void free(node* head){
    
    while(head != nullptr){
        node* temp=head;
        head=head->next;
        delete temp;
    }
}


int main(){
    node* head=nullptr;
    vector<int> data={1,2,3,4,5};
    for(auto i: data){
        insert(i,head);
    }
    cout<<"actual list: ";
    display(head); cout<<endl;

    reverse_list(head);

    cout<<"reversed list: ";
    display(head); cout<<endl;

    free(head);

}