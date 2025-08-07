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
    temp->next=new node(data);
}

int middle_element(node* head){
    if(head==nullptr) return -1;

    if(head->next==nullptr) return head->data;

    node *ptr1=head , *ptr2=head;
    while(ptr2 != nullptr and ptr2->next != nullptr){
        ptr2=ptr2->next->next;
        if(ptr2==nullptr) break;
        ptr1=ptr1->next;
    }
    return ptr1->data;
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
    for(int i: info){
        insert(i,head);
    }
    int mid=middle_element(head);
    display(head);
    cout<<mid<<endl;
}