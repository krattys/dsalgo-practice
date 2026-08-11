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

    int n;
    cin >> n;
    vector<pair<int, char>> cows(n);
    for (int i = 0; i < n; i++) cin >> cows[i].s >> cows[i].f;
    sort(all(cows));

    vi lyingLeft(n);
    for (int i = 1; i < n; i++) {
        lyingLeft[i] = lyingLeft[i - 1];
        if (cows[i - 1].s == 'L') lyingLeft[i]++;
    }

    vi lyingRight(n);
    for (int i = n - 2; i >= 0; i--) {
        lyingRight[i] = lyingRight[i + 1];
        if (cows[i + 1].s == 'G') lyingRight[i]++;
    }

    int res = n;
    for (int i = 0; i < n; i++) {
        res = min(res, lyingLeft[i] + lyingRight[i]);
    }
    cout << res << "\n";
    
    return 0;
}