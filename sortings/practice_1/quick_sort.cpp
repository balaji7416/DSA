#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(v) v.begin(), v.end()

int partition_index(vector<int> &info , int low , int high){
    int i=low-1;
    int piv=info.at(high);
    for(int j=low; j<=high-1; j++){
        if(info.at(j)<=piv){
            i++;
            swap(info.at(i),info.at(j));
        }
    }
    swap(info.at(i+1),info.at(high));
    return i+1;  // index of the placed element;
}
void quick_sort(vector<int> &info , int low , int high){
    if(low < high){
        int pi=partition_index(info,low,high);
        quick_sort(info,low,pi-1); //sort left subarray;
        quick_sort(info,pi+1,high); // sort right subarray;
    }
}
int32_t main() {
   ios::sync_with_stdio(false);

   vector<int> info={5,1,0,4,3,2};
   quick_sort(info,0,info.size()-1);
   
   for(auto i: info){
    cout<<i<<" ";
   }cout<<endl;

   return 0;
}