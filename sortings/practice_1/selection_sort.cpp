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

void selection_sort(vector<int> &info){
    int n=info.size();
    for(int i=0; i<n-1; i++){
        int min_index=i;
        for(int j=i+1; j<n; j++){
            if(info.at(j) < info.at(min_index)){
               min_index=j;
            }
        }
        swap(info.at(i),info.at(min_index));
    }
}
int32_t main() {
    fastIO();

    vector<int> info={5,1,0,4,3,2};
    selection_sort(info);
    for(auto i: info){
        cout<<i<<" ";
    }cout<<endl;
    return 0;
}