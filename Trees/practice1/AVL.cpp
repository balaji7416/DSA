#include<bits/stdc++.h>
using namespace std; 

class AVL {
    
    private:

        struct node{
            int data; 
            struct node* left;
            struct node* right; 
            int height;
            node(int val): data(val) , left(nullptr) , right(nullptr), height(1) {}
        };

        node* root;

        int getHeight(node* root){
           return (root ? root->height : 0)  ;
        }

        int getBalance(node* root){
            return (root ? getHeight(root->left) - getHeight(root->right) : 0) ;
        }

        void updateHeight(node* &root){
            if(root==nullptr) return;
            root->height = 1 + max(getHeight(root->left),getHeight(root->right));
        }

        // LL rotation
        void rightRotate(node* &root){
            node* x = root->left;
            node* T = x->right;

            x->right = root;
            root->left = T;

            updateHeight(x);
            updateHeight(root);

            root=x;  
        }

        // RR rotation
        void leftRotate(node* &root){
            node* x = root->right;
            node* T = x->left;

            x->left = root;
            root->right = T;

            updateHeight(x);
            updateHeight(root);

            root=x;
        }

        void insert(int data, node* &root){
            if(root==nullptr){
                root=new node(data);
                return;
            }
            if(data < root->data) insert(data,root->left);
            else insert(data,root->right);

            updateHeight(root);

            int balance = getBalance(root);

            if(balance > 1 and data < root->left->data){
                rightRotate(root);
            }
            else if(balance < -1 and data > root->right->data){
                leftRotate(root);
            }
            else if(balance > 1 and data > root->left->data){
                leftRotate(root->left);
                rightRotate(root);
            }
            else if(balance < -1 and data < root->right->data){
                rightRotate(root->right);
                leftRotate(root);
            }
        }

        void display_inorder(node* root){
            if(root==nullptr) return;
            
            display_inorder(root->left);
            cout<<root->data<<" ";
            display_inorder(root->right);
        }

        node* inorder_successor(node* root){
            if(root==nullptr) return root;
            while(root->left != nullptr)
                root=root->left;
            return root;
        }

        void delete_node(int key, node* root){
            if(root==nullptr) return;

            if(key < root->data) delete_node(key,root->left);
            else if(key > root->data) delete_node(key,root->right);

            else {
                if(root->left==nullptr and root->right==nullptr){
                    delete root;
                    root=nullptr;
                    return;
                }
                if(root->left==nullptr){
                    node* temp = root;
                    root=root->right;
                    delete temp;
                    return;
                }
                if(root->right == nullptr){
                    node* temp=root;
                    root=root->left;
                    delete temp;
                    return;
                }

                node* temp = inorder_successor(root->right);
                root->data = temp->data;
                delete_node(temp->data,root->right);

                int balance = getBalance(root);

                
                
            }
        }
    
    public:
        AVL(): root(nullptr) {};

        void insert(int data){
            insert(data,root);
        }

        void display_inorder(){
            display_inorder(root);
            cout<<endl;
        }
};

int main(){
    AVL tree;
    vector<int> data={1,2,3,4,5,6,7,8};
    for(auto i: data){
        tree.insert(i);
    }
    tree.display_inorder();
}