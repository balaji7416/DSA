#include<bits/stdc++.h>
using namespace std; 

void insertion(vector<int> &data){
    int n = data.size();
    for(int i=1; i<n; i++){
        int key = data.at(i);
        int j = i-1; 
        while(j>=0 and data.at(j) > key){
            data.at(j+1) = data.at(j);
            j--;
        }
        data.at(j+1) = key;
    }
}

void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}

int main(){
    vector<int> data = {5,3,2,1,4};
    insertion(data);
    display(data);
}