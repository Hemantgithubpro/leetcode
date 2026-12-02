#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string order = "roygbv";
    int cur = 0;
    long long part1 = 0;
    int cnt[6] = {0};
    int total = 0;

    char c;
    while (cin >> c)
    {
        int nxt = order.find(c);
        if (nxt == string::npos)
            continue;

        int dist = (nxt - cur + 6) % 6;
        if (dist == 0)
            dist = 6;
        part1 += dist;
        cur = nxt;

        cnt[nxt]++;
        total++;
    }

    // Part 2: greedily pick the available color with maximum forward distance
    cur = 0;
    long long part2 = 0;
    for (int i = 0; i < total; i++)
    {
        for (int d = 6; d >= 1; d--)
        {
            int nxt = (cur + d) % 6;
            if (cnt[nxt] > 0)
            {
                part2 += d;
                cnt[nxt]--;
                cur = nxt;
                break;
            }
        }
    }

    cout << "Part 1: " << part1 << endl;
    cout << "Part 2: " << part2;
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