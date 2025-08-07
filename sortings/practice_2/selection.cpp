#include<bits/stdc++.h>
using namespace std;

void selection(vector<int> &data){
    int n = data.size();
    for(int i=0; i<n-1; i++){
        int minIndex = i;
        for(int j=i+1; j<n; j++){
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
    }cout<<endl;
}

int main(){
    vector<int> data = {5,3,2,1,4};
    selection(data);
    display(data);
}