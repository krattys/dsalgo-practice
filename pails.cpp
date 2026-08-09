#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vector<int> >;
using pi = pair<int, int>;
using ll = long long;

#define sz(x) (int)(x).size()
#define all(x) (x).begin(), (x).end()
#define f first
#define s second
#define pb push_back

#define MOD 1e9 + 7

void setIO(string s) {
	freopen((s + ".in").c_str(), "r", stdin);
	freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    setIO("pails");

    int x, y, m;
    cin >> x >> y >> m;
    int res = 0;
    for (int i = 0; i <= m / x; i++) {
        int rem = m - x * i;
        int ycnt = rem / y * y;
        int total = x * i + ycnt;
        res = max(res, total);
    }

    cout << res << "\n";
    
    return 0;
}