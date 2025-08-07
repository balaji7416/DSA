#include<bits/stdc++.h>
using namespace std; 

int pivIndex(vector<int> &data, int low, int high){
    int piv = data.at(high);
    int j= low-1;
    for(int i=low; i<high; i++){
        if(data.at(i) < piv){
            swap(data.at(++j),data.at(i));
        }
    }
    swap(data.at(++j),data.at(high));
    return j;

}
void quickSort(vector<int> &data,int low, int high){
    if(low >= high) return;

    int piv = pivIndex(data,low,high);
    quickSort(data,low,piv-1);
    quickSort(data,piv+1,high);
}
void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }
}
int main(){
    vector<int> data = {1,2,4,2,5};
    quickSort(data,0,data.size()-1);
    display(data);
}