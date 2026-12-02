#include <bits/stdc++.h>
using namespace std;

// What do you get if you multiply together the three IDs which appear most often?
void solve()
{
    map<int, int> mp;
    int t;
    while (cin >> t)
    {
        mp[t]++;
    }
    vector<pair<int, int>> freq(mp.begin(), mp.end());

    sort(freq.begin(), freq.end(), [](const auto &a, const auto &b)
         {
             return a.second > b.second; // highest frequency first
         });

    int a = freq[0].first;
    int b = freq[1].first;
    int c = freq[2].first;

    // cout<< a*b*c;

    reverse(freq.begin(), freq.end());

    int x = freq[0].first;
    int y = freq[1].first;
    int z = freq[2].first;

    cout<< x*y*z;
}

int32_t main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}