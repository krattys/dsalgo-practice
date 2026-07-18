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

const int N = 1002;
vi buckets(N);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    setIO("blist");

    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int s, t, b;
        cin >> s >> t >> b;
        buckets[s] += b;
        buckets[t + 1] -= b;
    }

    int res = 0, curr = 0;
    for (int i = 1; i <= 1001; i++) {
        curr += buckets[i];
        res = max(res, curr);
    }

    cout << res << "\n";

    return 0;
}