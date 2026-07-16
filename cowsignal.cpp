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
    setIO("cowsignal");

    int m, n, k;
    cin >> m >> n >> k;
    vector<string> initSignal(m);
    for (string &signal: initSignal) cin >> signal;

    for (int i = 0; i < m; i++) {
        string currRow = "";
        for (int j = 0; j < n; j++)
            for (int l = 0; l < k; l++) 
                currRow += initSignal[i][j];

        for (int j = 0; j < k; j++) cout << currRow << "\n";
    }
    
    return 0;
}