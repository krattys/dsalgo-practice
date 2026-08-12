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
    setIO("cownomics");

    int n, m;
    cin >> n >> m;
    vector<string> spotty(n), plain(n);
    for (int i = 0; i < n; i++) cin >> spotty[i];
    for (int i = 0; i < n; i++) cin >> plain[i];

    int res = m;
    for (int i = 0; i < m; i++) {
        set<char> plainGenes;
        for (int j = 0; j < n; j++) plainGenes.insert(plain[j][i]);
        for (int j = 0; j < n; j++) {
            if (plainGenes.count(spotty[j][i])) {
                res--;
                break;
            }
        }
    }

    cout << res << "\n";
    
    return 0;
}