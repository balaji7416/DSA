#include<bits/stdc++.h>
using namespace std;

void counting_sort(vector<int> &data){
    int maxm=INT_MIN;
    for(auto i: data){
        if(i>maxm){
            maxm=i;
        }
    }
    vector<int> count(maxm+1,0);
    for(auto i: data){
        count.at(i)++;
    }
    int index=0;
    for(int i=0; i<=maxm; i++){
        while(count.at(i) > 0){
            data.at(index++)=i;
            count.at(i)--;
        }
    }


}

int main(){
    vector<int> data={5,4,4,3,3,3,2,2};
    counting_sort(data);
    for(auto i: data){
        cout<<i<<" ";
    }cout<<endl;
}