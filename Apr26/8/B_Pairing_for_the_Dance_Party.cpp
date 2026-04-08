#include <bits/stdc++.h>
using namespace std;

#define int long long
#define Int __int128_t
#define eb emplace_back
#define ff first
#define ss second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pY cout << "YES\n"
#define pN cout << "NO\n"

const int MOD = 1e9 + 7;

vector<int> readv(int n)
{
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    return v;
}

void printv(vector<int> &v)
{
    for (int x : v)
        cout << x << ' ';
    cout << '\n';
}

void solve();

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt = 1;
    // cin >> tt;
    while (tt--)
    {
        solve();
        cout << "\n";
    }
    return 0;
}

void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> v(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
    }
    priority_queue<pair<int, int>> pq;
    for (int i = 1; i <= n; i++)
    {
        pq.push({v[i], i});
    }
    map<int, set<pair<int, int>>> mp;
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        mp[a].insert({v[b], b});
        mp[b].insert({v[a], a});
    }

    vector<int> paired(n + 1, false);
    while (true)
    {
        auto curr = pq.top();
        pq.pop();
        if (paired[curr.ss])
        {
            continue;
        }
        for (auto option : mp[curr.ss])
        {
            if (!paired[option.ss])
            {
                paired[option.ss] = true;
                paired[curr.ss] = true;
                if (curr.ss == 1)
                {
                    cout << option.ss;
                    return;
                }
                if (option.ss == 1)
                {
                    cout << curr.ss;
                    return;
                }
                break;
            }
        }
    }
}