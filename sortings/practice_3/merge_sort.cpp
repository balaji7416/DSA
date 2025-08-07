#include<bits/stdc++.h>
using namespace std; 

void merge_(vector<int> &data, int left, int mid, int right){
    int n1=mid-left+1; //size of left part
    int n2=right-mid;  //size of right part

    vector<int> left_data(n1); vector<int> right_data(n2);  //temporary arrays to store the data
    for(int i=0; i<n1; i++) left_data.at(i)=data.at(left+i);
    for(int i=0; i<n2; i++) right_data.at(i)=data.at(mid+1+i);

    int i=0,j=0,k=left;
    while(i<n1 and j<n2){
        if(left_data.at(i) <= right_data.at(j)){
            data.at(k++)=left_data.at(i++);
        }
        else{
            data.at(k++)=right_data.at(j++);
        }
    }

    //insert the left out elements if any
    while(i<n1){
        data.at(k++)=left_data.at(i++);
    }
    while(j<n2){
        data.at(k++)=right_data.at(j++);
    }
}

void merge_sort(vector<int> &data, int left, int right){
    if(left >= right) return ;

    int mid=left+(right-left)/2 ;
    merge_sort(data,left,mid);  //sort the left part
    merge_sort(data,mid+1,right); // sort the right part

    merge_(data,left,mid,right);        //merge the sorted parts
}

int main(){
    vector<int> data={5,4,3,2,1};
    merge_sort(data,0,data.size()-1);
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}