#include<bits/stdc++.h>
using namespace std; 

class CircularQueue{
    private:
        int size;
        int *arr;
        int front;
        int rear;

    public:
        CircularQueue(int n){
            size = n;
            arr = new int[size];
            front = -1;
            rear =-1;
        }

        bool is_full(){
            return ((rear+1)%size == front);
        }

        bool is_empty(){
            return (front == -1);
        }

        void enqueue(int data){
            if(is_full()){
                cout<<"queue full"<<endl;
                return;
            }
            if(is_empty()){
                front = 0;
                rear =0;
            }
            else{
                rear = (rear+1)%size;
            }
            arr[rear] = data;
        }

        void dequeue(){
            if(is_empty()){
                cout<<"queue is empty";
                return;
            }
            cout<<"delete"
            if(front == rear){
                front = rear = -1;
                return;
            }
            
        }

        void display(){
            int ref = front;
            while(1){
                cout<<arr[ref]<<" ";
                if(ref==rear) break;
                ref = (ref+1)%size;
            }

        }

};

int main(){
    CircularQueue arr(5);
    vector<int> data = {1,2,3,4,5};
    for(auto i: data){
        arr.enqueue(i);
    }
    arr.display();
}