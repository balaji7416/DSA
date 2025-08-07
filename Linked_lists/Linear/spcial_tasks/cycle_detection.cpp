#include<bits/stdc++.h>
using namespace std; 

struct node{
    int data; 
    struct node* next; 
    node(int val) : data(val) , next(nullptr) {}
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
    temp->next = new node(data);
}

void create_cycle(vector<int> data , node* &head){
   for(auto i: data){
    insert(i,head);
   }
   node* temp=head;
   while(temp->next != nullptr){
    temp=temp->next;
   } 
  temp->next=head;
}

bool is_cycle(node* head){
    node *ptr1=head , *ptr2=head;
    if(ptr1->next==nullptr || ptr1->next->next==nullptr) return false;
    do{
        ptr1=ptr1->next;
        ptr2=ptr2->next->next;
    }while(ptr2->next != nullptr and ptr1->next!=nullptr and ptr1 != ptr2 and ptr2!=nullptr) ;

    if(ptr1==ptr2) return true;
    else return false; 

}

int main(){
    node* head=nullptr;
    vector<int> info={1,2,3,4,5};
    create_cycle(info,head);
    is_cycle(head) ? cout<<"cycle present"<<endl : cout<<"cycle not present"<<endl;
}