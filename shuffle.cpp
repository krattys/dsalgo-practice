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
    setIO("shuffle");

    int n;
    cin >> n;
    vi shuffleOrder(n), finalOrder(n), reverseShuffle(n);
    for (int i = 0; i < n; i++) {
        cin >> shuffleOrder[i];
        shuffleOrder[i]--;
    }
    for (int i = 0; i < n; i++) cin >> finalOrder[i];
    for (int i = 0; i < n; i++) reverseShuffle[shuffleOrder[i]] = i;

    vi initOrder(n);
    for (int i = 1; i <= 3; i++) {
        for (int j = 0; j < n; j++) {
            initOrder[reverseShuffle[j]] = finalOrder[j];
        }
        finalOrder = initOrder;
    }

    for (const int &cow: initOrder) cout << cow << "\n";
    
    return 0;
}