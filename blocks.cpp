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

const int N = 26;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    setIO("blocks");

    int n;
    cin >> n;
    vi charCnt(N);

    for (int i = 0; i < n; i++) {
        string up, down;
        cin >> up >> down;
        for (char ch = 'a'; ch <= 'z'; ch++) {
            int upCnt = 0, downCnt = 0;
            for (char u: up) upCnt += (u == ch ? 1 : 0);
            for (char d: down) downCnt += (d == ch ? 1 : 0);
            charCnt[ch - 'a'] += max(upCnt, downCnt);
        }
    }

    for (int i: charCnt) cout << i << "\n";
    
    return 0;
}