#include<bits/stdc++.h>
using namespace std; 

int fiboSearch(int key, vector<int> data){
    int fib2 =0;
    int fib1 = 1;
    int fib = fib1+fib2;
    int n = data.size();

    while(fib < n){
        fib2 = fib1;
        fib1 = fib;
        fib = fib1+fib2;
    }

    int offset = -1;

    while(fib > 1){
      int i= min(fib2+offset, n-1);
      
      if(data.at(i) < key){
        offset = i;
        fib = fib1;
        fib1 = fib2;
        fib2 = fib1-fib2;
      }

      else if(data.at(i) > key){
        fib = fib2;
        fib1 = fib1-fib2;
        fib2 = fib-fib1;
      }

      else {
        return i;
      }
    }

    if(fib1 and offset+1<n and data.at(offset+1)==key){
        return offset+1;
    }

    return -1;
}

int main(){
    vector<int> data = {1,5,2,3,4};
    int key; cin>>key;
    cout<<fiboSearch(key,data)<<endl;

}