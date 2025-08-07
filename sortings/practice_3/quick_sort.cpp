#include<bits/stdc++.h>
using namespace std; 

int piv_pos(vector<int> &data, int left , int right){
    
    int piv=data.at(right);
    int j=left-1 ;
    for(int i=left; i<right; i++){
        if(data.at(i) <= piv){
            swap(data.at(++j),data.at(i));
        }
    }
    swap(data.at(++j),data.at(right));
    return j;
}

void quick_sort(vector<int> &data, int left , int right){

    if(left >= right) return ;

    int piv_index=piv_pos(data,left,right);
    quick_sort(data,left,piv_index-1);
    quick_sort(data,piv_index+1,right);
    
}

int main(){
    vector<int> data={5,4,3,2,1};
    quick_sort(data,0,data.size()-1);
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
    return 0;
}