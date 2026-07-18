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
    setIO("lostcow");

    int cowPos, fjPos;
    cin >> fjPos >> cowPos;
    cowPos -= fjPos;
    fjPos = 0;
    
    int totalDist = 0;
    for (int pos = 1; (cowPos > 0 && pos < cowPos) || (cowPos < 0 && pos > cowPos); pos *= 2 * -1) {
        totalDist += abs(pos) * 2;
    }
    totalDist += abs(cowPos);

    cout << totalDist << "\n";
    
    return 0;
}