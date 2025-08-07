#include<bits/stdc++.h>
using namespace std; 

void bubble_sort(vector<int> &data){
    int n=data.size();
    for(int i=0; i<n-1; i++){               // i-> tracks no of iterations
       bool swapped=false;
        for(int j=0; j<n-i-1; j++){         // j-> tracks index of elements in each iteration
            if(data.at(j) > data.at(j+1)){
                swap(data.at(j), data.at(j+1));
                swapped=true;
            }
        }
        if(!swapped) break;
    }
}

int main(){
    vector<int> data={5,4,3,2,1};
    bubble_sort(data);
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}