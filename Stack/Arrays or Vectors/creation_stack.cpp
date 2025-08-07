#include<bits/stdc++.h>
using namespace std;

class Stack{
    private:
    vector<int> stack;

    public:

    void push(int val){
        stack.push_back(val);
    }

    void pop(){
        if(stack.empty()) cout<<"stack empty"<<endl;
        else stack.pop_back();
    }

    void top(){
        if(stack.empty()) cout<<"stack empty"<<endl;
        else cout<<stack.back()<<endl;
    }

    void isEmpty(){
        if(stack.empty()) cout<<"stack empty"<<endl;
        else cout<<"stack is not empty"<<endl;
    }

    void display(){
        if(stack.empty()) cout<<"stack empty"<<endl;
        else {
            for(int i=stack.size()-1; i>=0; i--){
                cout<<stack.at(i)<<" ";
            }cout<<endl;
        }
    }
};

int main(){
    Stack stk;
    for(int i=0;i<5; i++){
        stk.push(i+1);
    }
    stk.pop();
    stk.top();
    stk.isEmpty();
    stk.display();
}