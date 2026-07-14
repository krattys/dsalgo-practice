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
    setIO("shell");

    int n;
    cin >> n;
    vvi rounds(n, vi(3));
    for (int i = 0; i < n; i++) {
        int a, b, g;
        cin >> a >> b >> g;
        rounds[i] = vi{a, b, g};
    }

    int res = 0;

    for (int init = 1; init <= 3; init++) {
        int curr = init, wins = 0;
        for (int i = 0; i < n; i++) {
            if (rounds[i][0] == curr) {
                curr = rounds[i][1];
            } else if (rounds[i][1] == curr) {
                curr = rounds[i][0];
            }

            if (curr == rounds[i][2]) {
                wins++;
            }
        }

        res = max(wins, res);
    }

    cout << res << "\n";
    
    return 0;
}