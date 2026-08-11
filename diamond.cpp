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
    setIO("diamond");

    int n, k;
    cin >> n >> k;
    vi diamonds(n);
    for (int &d: diamonds) cin >> d;
    sort(all(diamonds));

    int res = 0;
    for (int l = 0; l < n; l++) {
        int curr = 0;
        for (int r = l; r < n; r++) {
            if (diamonds[r] - diamonds[l] > k) break;
            curr++;
        }
        res = max(res, curr);
    }

    cout << res << "\n";
    
    return 0;
}