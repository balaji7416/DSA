#include<bits/stdc++.h>
using namespace std; 


struct node{
    char data; 
    struct node* left; 
    struct node* right; 

    node(auto val): data(val) , left(NULL) , right(NULL) {}
};

bool is_operator(auto c){
    return (c=='*' || c=='+' || c=='-' || c=='/');
}

node* build_exp(string postfix){
    stack<node*> stk;

    for(auto i: postfix){
        if(is_operator(i)){
            node* right=stk.top(); stk.pop();
            node* left=stk.top(); stk.pop();
            node* newnode = new node(i);
            newnode->left=left;
            newnode->right=right;
            stk.push(newnode);
        }
        else{
            stk.push(new node(i));
        }
    }

    return stk.top();
   
}

int evaluate(node* root){
    if(!root) return 0;

    if(!root->left && !root->right) return root->data-'0';

    int  left_evaluate = evaluate(root->left);
    int  right_evaluate = evaluate(root->right);
    
    switch(root->data){
        case '*' : return left_evaluate * right_evaluate;
        case '/' : return left_evaluate / right_evaluate;
        case '-' : return left_evaluate - right_evaluate;
        case '+' : return left_evaluate + right_evaluate;
        default  : return 0;
    }
}


int main(){

    string postfix="1234/*+";
    node* root=build_exp(postfix);
    int ans = evaluate(root);

    cout<<ans<<endl;

}