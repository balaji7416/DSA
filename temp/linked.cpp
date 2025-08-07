#include<bits/stdc++.h>
using namespace std; 

class linkedList{
    private:
    struct node{
        int data;
        struct node* next; 
        node( int val): data(val), next(nullptr) {}
    };

    void insert(int data,node* &head){
        if(head == nullptr){
            head = new node(data);
            return;
        }
        node* temp = head; 
        while(temp->next!= nullptr){
            temp = temp->next;
        }
        temp->next = new node(data);
    }

    void display(node* head){
        if(head == nullptr) return;
        node* temp = head;
        while(temp != nullptr){
            cout<<temp->data<<" ";
            temp = temp->next;
        }cout<<endl;
    }

    node* head;
    public:

    linkedList(){
        head=nullptr;
    }
    
    void insert(int data){
        insert(data,head);
    }

    void display(){
        display(head);
    }
};

int main(){
    linkedList list;
    vector<int> data = {1,2,3,4,6};
    for(auto i: data){
        list.insert(i);
    }
    list.display();
}