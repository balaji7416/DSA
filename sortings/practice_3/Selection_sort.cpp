#include<bits/stdc++.h>
using namespace std; 

void selection_sort(vector<int> &data){
    int n=data.size();
    for(int i=0; i<n-1; i++){
        int min_index=i;
        for(int j=i+1; j<n; j++){
            if(data.at(j) < data.at(min_index)){
                min_index=j;
            }
        }
        swap(data.at(i),data.at(min_index));
    }
}

int main(){
    
    vector<int> data={5,4,3,2,1};
    selection_sort(data);
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}