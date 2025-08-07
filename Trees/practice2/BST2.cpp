#include<bits/stdc++.h>
using namespace std; 

class BST{
    private:
        struct node{
            int data; 
            struct node* left; 
            struct node* right;
            node(int val): data(val), left(nullptr), right(nullptr){}
        };

        node* root;

        void insert(int data, node* &root){
            node* newnode = new node(data);
            if(root==nullptr){
                root = newnode;
                return;
            }

            if(data < root->data) insert(data,root->left);
            else if(data > root->data) insert(data,root->right);
        }

        node* inorder_successor(node* root){
            while(root->left != nullptr){
                root=root->left;
            }
            return root;
        }

        void delete_key(int data, node* &root){
            if(root==nullptr){
                cout<<"tree empty";
                return;
            }
            
            if(data < root->data) delete_key(data,root->left);
            else if(data > root->data) delete_key(data,root->right);


            else{
                if(root->left == nullptr and root->right==nullptr){
                    delete root;
                    root=nullptr; 
                    return;
                }
                if(root->left == nullptr){
                    node* temp = root;
                    root=root->right;
                    delete temp; 
                    return; 
                }
                if(root->right == nullptr){
                    node* temp = root;
                    root=root->left;
                    delete temp; 
                    return; 
                }

                node* inorder_succ = inorder_successor(root->right);
                root->data = inorder_succ->data;
                delete_key(root->data,root->right);
            }
        }

        void display(node* root){
            if(root==nullptr){
                return; 
            }

            display(root->left);
            cout<<root->data<<" ";
            display(root->right);

        }

    public:
        BST(){
            root = nullptr;
        }
        void insert(int data){
            insert(data,root);    
        }
        void Delete(int data){
            delete_key(data,root);
        }
        void display(){
            display(root);cout<<endl;
        }
};

int main(){
    BST tree;
    for(int i=0; i<10; i++){
        tree.insert(i);
    }
    tree.display();
    int key; cin>>key;
    tree.Delete(key);
    tree.display();
}