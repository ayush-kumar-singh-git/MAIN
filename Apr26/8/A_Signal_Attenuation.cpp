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
    auto v = readv(n);
    int ans = m;
    for (int x : v)
    {
        ans = (ans * x) / 100;
    }
    cout << ans;
}