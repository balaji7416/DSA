#include<bits/stdc++.h>
using namespace std; 

int jumpSearch(int key, vector<int> data){
    int n=data.size();
    int step=sqrt(n);
    int i=0;
    while(i<n and data.at(i)<key){
        i+=step;
    }

    int start = max(0,i-step);
    int end = min(n,i);

    for(int i=start; i<=end; i++){
        if(data.at(i)==key){
            return i;
        }
    }
    return -1;
}

int main(){
    vector<int> data = {1,2,3,4,5,6,7,8,9,10};
    int key ; cin>>key;
    cout<<jumpSearch(key,data)<<endl;
}