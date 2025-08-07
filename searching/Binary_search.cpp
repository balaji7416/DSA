#include<bits/stdc++.h>
using namespace std; 

int bin(int key , const vector<int> &data , int low, int high){
    if(low>high) return -1;

    int mid=low+(high-low)/2;
    if(data.at(mid)==key) return mid;
    if(data.at(mid) > key) return bin(key,data,low,mid-1);
    if(data.at(mid) < key) return bin(key,data,mid+1,high);
}

int main(){
    vector<int> data={1,2,3,4,5,6};
    int key; cin>>key;
    cout<<bin(key,data,0,data.size()-1);
}