#include<bits/stdc++.h>
using namespace std; 

int partion(vector<int> &data, int low, int high){
    int pivot = data.at(high);
    int i = low-1;

    for(int j=low; j<high; j++){
        if(data.at(j) < pivot){
            i++;
            swap(data.at(i),data.at(j));
        }
    }

    swap(data.at(i+1), data.at(high));
    return i+1;
} 

void quick(vector<int> &data, int low, int high){
    if(low < high){
        int pivotIndex = partion(data,low,high);

        quick(data,low,pivotIndex-1);
        quick(data,pivotIndex+1,high);
    }
}

void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}
int main(){
    vector<int> data = {4,2,1,3,5};

    quick(data,0,data.size()-1);
    display(data);
}