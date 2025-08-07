#include<bits/stdc++.h>
using namespace std; 

class AVL{
    private:
        struct node{
            int data; 
            struct node* left; 
            struct node* right; 
            int height; 
            node(int val): data(val), left(nullptr), right(nullptr), height(1) {}
        };

        node* root;

        int getHeight(node* root){
            return (root ? root->height : 0);
        }
        void updateHeight(node* &root){
            if(root == nullptr) return; 
            root->height = 1+ max(getHeight(root->left),getHeight(root->right));
        }
        int balance(node* root){
            return (root ? getHeight(root->left)-getHeight(root->right) : 0);
        }

        void leftRotate(node* &root){
            node* x = root->right;
            node* T = x->left;
            x->left = root;
            root->right = T;

            updateHeight(root);
            updateHeight(x);
            root = x;
        }

        void rightRotate(node* &root){
            node* x = root->left; 
            node* T = x->right;
            x->right = root;
            root->left = T;

            updateHeight(root);
            updateHeight(x);

            root = x;
        }

        void insert(int data,node* &root){
            if(root == nullptr){
                root = new node(data);
                return;
            }
            if(data < root->data) insert(data,root->left);
            else insert(data,root->right);

            updateHeight(root);

            int bal = balance(root);

            if(bal > 1 and data < root->left->data){
                rightRotate(root);
            }
            else if(bal < -1 and data > root->right->data){
                leftRotate(root);
            }
            else if(bal > 1 and data > root->left->data){
                left
            }

        }

}