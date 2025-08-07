#include<bits/stdc++.h>
using namespace std; 

void bubble_sort(vector<int> &data){
    int n = data.size();
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(data.at(j) > data.at(j+1)){
                swap(data.at(j),data.at(j+1));
            }
        }
    }
}

void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }
}

int main(){
    vector<int> data = {1,3,2,5,4};
    bubble_sort(data);
    display(data);
}