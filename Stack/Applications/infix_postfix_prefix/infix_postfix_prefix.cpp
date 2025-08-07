#include<bits/stdc++.h>
using namespace std; 


template<class T>
class Stack{
    private:
    struct node{
        T data; 
        struct node* next;
        node(T val): data(val), next(nullptr) {}
    };
    node* topNode=nullptr;

    public:

    void push(T val){
        node* newnode=new node(val);
        newnode->next=topNode;
        topNode=newnode;
    }

    T pop(){
        if(topNode==nullptr) throw runtime_error("stack empty");
        node* temp=topNode;
        topNode=topNode->next;
        delete temp;
        return topNode->data;
    }

    T top(){
        if(topNode==nullptr) throw runtime_error("stack empty");
        return topNode->data;
    }

    bool isEmpty(){
        return (topNode==nullptr);
    }

    void display(){
        if(topNode==nullptr) return;
        node* temp=topNode;
        while(temp != nullptr){
            cout<<temp->data<<"->";
            temp=temp->next;
        }cout<<"nullptr"<<endl;
    }
};

bool is_operator(char c){
    return (c=='+' or c=='-' or c=='*' or c=='/' or c=='^');
}

int priority_value(string c){
    map<string,int> mapp;
    mapp={ {"+",0}, {"-",0}, {"*",1}, {"/",1}, {"^",2}, };
    return mapp[c];
}

string infix_to_postfix(string str){
    Stack<string> stk;
    string ans="";
    for(auto c: str){
        string token(1,c);
        if(is_operator(c)){
            if(priority_value(to_string(token)) > priority_value(stk.top())){
                stk.push(to_string(c));
            }
            else{
                while(!stk.isEmpty()){
                    ans+=stk.pop();
                }
                stk.push(to_string(c));
            }
        }
        else{
            ans+=c;
        }
    }
    while(!stk.isEmpty()){
        ans+=stk.pop();
    }
    
    return ans;
}

int main(){
    string exp="A+B*C";
    string postfix=infix_to_postfix(exp);
    cout<<postfix<<endl;
}

