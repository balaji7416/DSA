#include<bits/stdc++.h>
using namespace std; 

class BST{
    private:
        struct node{
            int data; 
            struct node* left;
            struct node* right; 
            
            node(int val): data(val) , left(nullptr), right(nullptr) {}
        };

        node* root;

        void insert(int data, node* &root){
            if(root==nullptr){
                root=new node(data);
                return;
            }

            if(data < root->data) insert(data,root->left);
            else insert(data,root->right);
        }

        void display_inorder(node* root){
            if(root==nullptr) return;

            display_inorder(root->left);
            cout<<root->data<<" ";
            display_inorder(root->right);
        }

        void display_preOrder(node* root){
            if(root==nullptr) return;

            cout<<root->data<<" ";
            display_preOrder(root->left);
            display_preOrder(root->right);
        }


        void display_postOrder(node* root){
            if(root==nullptr) return;

            display_postOrder(root->left);
            display_postOrder(root->right);
            cout<<root->data<<" ";
            
        }

        bool search(int val,node* root){

            if(root==nullptr) return false;

            if(root->data==val){
                return true;
            }

            if(val < root->data) return search(val,root->left);
            else return search(val,root->right);
        }

        node* inorder_successor(node* root){
            while(root->left != nullptr) 
                root=root->left;
            return root;
        }

        

        void delete_node(int key, node* &root){
            if(root==nullptr) return;

            if(key < root->data) delete_node(key,root->left);
            else if(key > root->data) delete_node(key,root->right);

            else{
                if(root->left==nullptr and root->right==nullptr){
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

                node* ref = inorder_successor(root->right);
                root->data = ref->data;
                delete_node(ref->data,root->right);
            }
        }

        int height(node* root){
            if(root==nullptr) return 0;
            return 1 + max(height(root->left) , height(root->right));
        }

        bool is_BST(node* root, int minval = INT_MIN, int maxval= INT_MAX){
            if(root==nullptr) return true;
            if(root->data <= minval or root->data >= maxval) return false;

            return is_BST(root->left,minval,root->data) and is_BST(root->right,root->data,maxval);
        }

        int nodeCount(node* root){
            if(root==nullptr) return 0;
            return 1 + nodeCount(root->left) + nodeCount(root->right);
        }

        int minm(node* root){
            if(root==nullptr) throw runtime_error("tree is empty");
            while(root->left != nullptr) root=root->left;
            return root->data;
        }

        int maxm(node* root){
            if(root==nullptr) throw runtime_error("tree is empty");
            while(root->right != nullptr) root=root->right;
            return root->data;
        }



    public:

        BST(): root(nullptr) {};
         void insert(int data){
                insert(data,root);
        }

         void display_inorder(){
            display_inorder(root);
            cout<<endl;
         }

        void display_preorder(){
             display_preOrder(root);
             cout<<endl;
        }

         void display_postorder(){
             display_postOrder(root);
             cout<<endl;
         }

        bool search(int val){
            return search(val,root);
        }

        void Delete(int key){
            delete_node(key,root);
        }

        int height(){
            return height(root);
        }

        bool is_BST(){
            return is_BST(root);
        }

        int nodeCount(){
            return nodeCount(root);
        }

        int minm(){
            return minm(root);
        }

        int maxm(){
            return maxm(root);
        }
    
};


int main(){
    BST bin;

    vector<int> data={5,3,7,2,4,6,8};
    for(auto i: data){
        bin.insert(i);
    }

    bin.display_inorder();
    cout<<"No of nodes: "<<bin.nodeCount()<<endl;

    cout<<"maxm value : "<<bin.maxm()<<endl;
    cout<<"minm value : "<<bin.minm()<<endl;

}