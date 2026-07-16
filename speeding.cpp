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
    setIO("speeding");

    int n, m;
    cin >> n >> m;
    vi speedLimit(100), bessieSpeed(100);
    int currDist = 0;
    for (int i = 0; i < n; i++) {
        int dist, limit;
        cin >> dist >> limit;
        for (int j = 0; j < dist; j++) speedLimit[currDist++] = limit;
    }

    currDist = 0;
    for (int i = 0; i < m; i++) {
        int dist, speed;
        cin >> dist >> speed;
        for (int j = 0; j < dist; j++) bessieSpeed[currDist++] = speed;
    }

    int res = 0;
    for (int i = 0; i < 100; i++) {
        res = max(res, bessieSpeed[i] - speedLimit[i]);
    }

    cout << res << "\n";
    
    return 0;
}