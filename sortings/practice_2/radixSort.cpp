#include<bits/stdc++.h>
using namespace std; 

void countingSort(vector<int> &data, int exp){


    vector<int> count(10,0);        // vector to track the count of digits

    for(auto i: data){           // counting no of times a digit appeared in their respective places (like one's , ten's)
        count.at((i/exp)%10)++;
    }

    for(int i=1; i<count.size(); i++){
        count.at(i) += count.at(i-1);
    }

    int n=data.size();
    vector<int> output(n);

    for(int i=n-1; i>=0; i--){
        int digit = (data.at(i)/exp)%10 ;
        output.at(--count.at(digit)) = data.at(i);
    }

    data = output;
}

void radixSort(vector<int> &data){
    int maxVal = *max_element(data.begin(),data.end());

    for(int exp = 1; maxVal/exp > 0; exp *= 10){
        countingSort(data,exp);
    }
}

void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}

int main(){
    vector<int> data = {1,222,45,6,233};
    radixSort(data);
    display(data);
}