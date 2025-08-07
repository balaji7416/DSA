#include<bits/stdc++.h>
using namespace std; 

void merge(vector<int> &data, int left, int mid , int right){

    vector<int> leftPart(data.begin()+left, data.begin()+mid+1);        // copy the left subarray
    vector<int> rightPart(data.begin()+mid+1, data.begin()+right+1);      // copy the right subarray 

    int i=0, j=0 , k=left;

    while(i<leftPart.size() and j<rightPart.size()){
        if(leftPart.at(i) <= rightPart.at(j)){
            data.at(k++) = leftPart.at(i++);
        }
        else{
            data.at(k++) = rightPart.at(j++);
        }
    }

    while(i<leftPart.size()){
        data.at(k++) = leftPart.at(i++);
    }

    while(j<rightPart.size()){
        data.at(k++) = rightPart.at(j++);
    }

}

void mergeSort(vector<int> &data, int left, int right){
    if(left >= right) return;

    int mid = left + (right-left)/2 ;

    mergeSort(data,left,mid);
    mergeSort(data,mid+1,right);
    merge(data,left,mid,right);
}

void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}

int main(){
    vector<int> data = {3,4,2,1,5};
    mergeSort(data,0,data.size()-1);
    display(data);
}