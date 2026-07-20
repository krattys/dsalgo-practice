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
    setIO("cbarn");

    int n;
    cin >> n;
    vi cows(n);
    for (int &cow: cows) cin >> cow;

    int res = 1e9;
    for (int g = 0; g < n; g++) {
        int curr = 0;
        for (int i = 0; i < g; i++) curr += cows[i] * (n - (g - i));
        for (int i = g + 1; i < n; i++) curr += cows[i] * (i - g);
        res = min(curr, res);
    }

    cout << res << "\n";
    
    return 0;
}