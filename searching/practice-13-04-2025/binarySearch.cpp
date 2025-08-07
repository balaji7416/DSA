#include<bits/stdc++.h>
using namespace std; 

int binSearch(int key, vector<int> data, int low, int high){
    if(low > high) return -1;

    int mid = low + (high-low)/2;

    if(data.at(mid) == key) return mid;

    if(key < data.at(mid)) return binSearch(key,data,low,mid-1);

    if(key > data.at(mid)) return binSearch(key,data,mid+1,high);


}

int main(){
    vector<int> data;
    for(int i=1; i<10; i++){
        data.push_back(i);
    }

    int key; cin>>key;
    cout<<binSearch(key,data,0,data.size()-1)<<endl;
}