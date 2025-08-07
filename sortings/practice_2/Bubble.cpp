#include<bits/stdc++.h>
using namespace std;

void bubble(vector<int> &data){
    int n=data.size();
    for(int i=0; i<n-1; i++){
        bool flag = false;
        for(int j=0; j<n-i-1; j++){
            if(data.at(j) > data.at(j+1)){
                swap(data.at(j),data.at(j+1));
                flag=true;
            }
        }
        if(!flag) break;
    }
}

void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}

int main(){
    vector<int> data = {5,3,2,1,4};
    bubble(data);
    display(data);
}