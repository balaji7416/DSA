#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(v) v.begin(), v.end()
void fastIO()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}

void bubble_sort(vector<int> &info)
{
    for (int i = 0; i < info.size() - 1; i++)
    {
        for (int j = 0; j < info.size() - 1 - i; j++)
        {

            if (info.at(j) > info.at(j + 1))
            {
                swap(info.at(j), info.at(j + 1));
            }
        }
    }
}
int32_t main()
{
    fastIO();

    vector<int> info = {5, 1, 0, 4, 3, 2};
    bubble_sort(info);

    for (auto i : info)
    {
        cout << i << " ";
    }
    cout << endl;

    // write code to add numbers till 10

    return 0;
}