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

int n, u;
vector<string> canvas;

int contribution(int r, int c) {
    vector<char> cells = {canvas[r][c], canvas[n - 1 - r][c], canvas[r][n - 1 - c], canvas[n - 1 - r][n - 1 - c]};
    int painted = 0;
    for (char ch: cells)
        if (ch == '#')
            painted++;
    return min(painted, 4 - painted);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> u;
    canvas.resize(n);
    for (int i = 0; i < n; i++) cin >> canvas[i];

    int res = 0;
    for (int i = 0; i < n / 2; i++) 
        for (int j = 0; j < n / 2; j++)
            res += contribution(i, j);
    
    cout << res << "\n";
    while (u--) {
        int r, c;
        cin >> r >> c;
        r--; c--;
        res -= contribution(r, c);
        if (canvas[r][c] == '#') canvas[r][c] = '.';
        else canvas[r][c] = '#';
        res += contribution(r, c);
        cout << res << "\n";
    }
    return 0;
}