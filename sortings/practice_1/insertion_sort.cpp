#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(v) v.begin(), v.end()
void fastIO() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}
void insertion_sort(vector<int> &info){
    int n= info.size();
    for(int i=1; i<n; i++){
        int key=info.at(i);
        int j=i-1;
        while(j>=0 && info.at(j)>key){
            info.at(j+1)=info.at(j);
            j--;
        }
        info.at(j+1)=key;
    }
}
int32_t main() {
    fastIO();

    vector<int> info={5,1,0,4,3,2};
    insertion_sort(info);

    for(auto i: info){
        cout<<i<<" ";
    }cout<<endl;
    return 0;
}