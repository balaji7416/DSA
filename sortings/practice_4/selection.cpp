#include<bits/stdc++.h>
using namespace std; 

void selection_sort(vector<int> &data){
    int n = data.size();
    for(int i=0; i<n-1; i++){
        int minIndex = i;
        for(int j=i; j<n; j++){
            if(data.at(j) < data.at(minIndex)){
                minIndex = j;
            }
        }
        swap(data.at(i),data.at(minIndex));
    }
}

void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }
}

int main(){
    vector<int> data = {1,3,2,5,4};
    selection_sort(data);
    display(data);
}