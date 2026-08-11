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

int getOrder(int a, int b) {
    if (a < b) return -1;
    return 1;
}

bool rankingIsConsistent(vi &arank, vi &brank, int k) {
    int initOrder = getOrder(arank[0], brank[0]);
    for (int i = 1; i < k; i++) {
        if (getOrder(arank[i], brank[i]) != initOrder) {
            return false;
        }
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    setIO("gymnastics");

    int k, n;
    cin >> k >> n;
    map<int, vi> ranks;
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < n; j++) {
            int cow;
            cin >> cow;
            ranks[cow].pb(j);
        }
    }

    int res = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            if (rankingIsConsistent(ranks[i], ranks[j], k)) res++;
        }
    }
    cout << res << "\n";
    
    return 0;
}