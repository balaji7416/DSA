#include<bits/stdc++.h>
using namespace std; 

class LinkedList {
    private:
        struct node{
            int data; 
            struct node* next; 
            node(int val): data(val), next(nullptr) {}
        };

        node* head;

        void insert(int data, node* &head){
            if(head == nullptr){
                head = new node(data);
                return; 
            }
            node* temp = head; 
            while(temp->next != nullptr){
                temp = temp->next; 
            }temp->next= new node(data);
        }

        int search(int data,node* head){
            node* temp = head;
            int pos = 1; 

            while(temp!= nullptr and temp->data != data){
                temp = temp->next;
                pos++;
            }

            if(temp == nullptr){
                return -1;
            }
            return pos;
        }

        void delete_by_pos(int pos,node* &head){
            if(head == nullptr){
                throw runtime_error("list empty");
                return; 
            }
           
            if(pos ==1){
                node* temp =head;
                head =head->next;
                delete temp;
                return;
            }

            pos = pos-2;
            node* temp=head;
            while(temp->next != nullptr and temp->next->next != nullptr and pos--){
                temp = temp->next;
            }
            if(temp->next==nullptr){
                node* tempp = temp;
                temp =temp->next;
                delete tempp;
                return;
            }
            if(temp->next->next==nullptr){
                node* tempp = temp;
                temp = temp->next->next;
                delete tempp;
                return;
            }
            node*  tempp = temp;
            temp = temp->next->next;
            delete temp;
            return;
         
           
        }

        void delete_by_val(int data,node* &head){
            int pos = search(data,head);
            if(pos == -1){
                throw runtime_error("value not found");
                return;
            }
            delete_by_pos(pos,head);
        }
        void display(node* head){
            if(head == nullptr){
                throw runtime_error("list is empty");
                return;
            }
            node* temp =head;
            while(temp != nullptr){
                cout<<temp->data<<"->";
                temp = temp->next;
            }cout<<"nullptr"<<endl;
        }

        public:
            LinkedList(){
                head = nullptr;
            }

            void insert(int data){
                insert(data,head);
            }
            void delete_by_pos(int pos){
                delete_by_pos(pos);
            }
            void delete_by_val(int val){
                delete_by_val(val);
            }
            void display(){
                display(head);
            }
            int search(int val){
                return search(val,head);
            }
};

int main(){
    LinkedList list;
   
    for(int i=0; i<10; i++){
        list.insert(i);
    }

    list.display();
    cout<<"value to be searched: "; int vall; cin>>vall;
    cout<<list.search(vall)<<endl;

    cout<<"value to be deleted: "; int val; cin>>val;
    list.delete_by_val(val);
    list.display();

    cout<<"pos to be deleted: "; int pos; cin>>pos;
    list.delete_by_pos(pos);
    list.display();
}