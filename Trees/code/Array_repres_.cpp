#include<bits/stdc++.h>
using namespace std; 

class binary_tree{
    
    private: 
        int *tree;
        int size; 

    public:
        binary_tree(int max_size){
            size=max_size;
            tree=new int[size];

            for(int i=0; i<size; i++){
                tree[i]=-1;
            }
        }

        void insert(int index , int value){
            if(index>=size) cout<<"out of bounds"<<endl;
            else{
                tree[index]=value;
            }
        }

        void display(){
            for(int i=0; i<size; i++){
                if(i==-1) cout<<"_"<<" ";
                else cout<<tree[i]<<" ";
            }
            cout<<endl;
        }

        ~binary_tree(){
            delete[] tree;
        }
};

int main(){

    int max_size; cin>>max_size;
    
    binary_tree tree(max_size);

    int size; cin>>size;
    int index ; int value;
    for(int i=0; i<size; i++){
        cin>>index>>value;
        tree.insert(index,value);
    }
    tree.display();
    return 0;
}