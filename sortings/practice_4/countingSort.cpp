#include<bits/stdc++.h>
using namespace std; 

void countingSort(vector<int> &data){
    int n = data.size();
    int maxm = *max_element(data.begin(),data.end());

    vector<int> count(maxm+1,0);
    
    for(auto i: data){
        count.at(i)++;
    }

    for(int i=1; i<count.size(); i++){
        count.at(i) += count.at(i-1);
    }

    vector<int> output(n);
    for(int i=n-1; i>=0; i--){
        output.at(--count.at(data.at(i)))=data.at(i);
    }

    data = output;

}

void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}
int main(){
    vector<int> data ={1,4,2,5,3,90};
    countingSort(data);
    display(data);

}