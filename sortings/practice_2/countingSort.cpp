#include<bits/stdc++.h>
using namespace std; 

void countingSort(vector<int> &data){

    int maxVal = *max_element(data.begin(),data.end()); // find the max element in the vector

    vector<int> count(maxVal+1,0);

    for(auto i: data){          // count the no.of occurences of each number using count vector
        count.at(i)++;          
    }

    for(int i=1; i<count.size(); i++){              // find the cumulative sum for indexing 
        count.at(i) += count.at(i-1);
    }

    vector<int> output(data.size());                // store the value in a new vector 
    for(int i=data.size()-1; i>=0; i--){
        output.at(--count.at(data.at(i))) = data.at(i);
    }

    data = output ;                                 // assign the sorted vector to the original vector 
}

void display(vector<int> data){
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}

int main(){
    vector<int> data = {1,5,5,5,2,2,3,3};
    countingSort(data);
    display(data);
}