#include<bits/stdc++.h>
using namespace std; 

class Tree{
    private:
        struct node{
            int data; 
            struct node* left; 
            struct node* right;
            node(int val): data(val), left(nullptr), right(nullptr) {}
        };

        node* root;
        
        void insert(int data, node* &root){
            node* newnode = new node(data);

            if(root==nullptr){
                root=newnode;
                return;
            }

            if(data < root->data) insert(data,root->left);
            else insert(data,root->right);
        }

        void inorder(node* root){
            if(root==nullptr) return;
            inorder(root->left);
            cout<<root->data<<" ";
            inorder(root->right);
        }
    
    public:
        Tree(){
            root=nullptr;
        }

        void insert(int data){
            insert(data,root);
        }

        void display_inorder(){
            inorder(root);
            cout<<endl;
        }
    
};

int main(){

    Tree tree;
    vector<int> data = {1,2,3,4};
    for(auto i: data){
        tree.insert(i);
    }

    tree.display_inorder();
}