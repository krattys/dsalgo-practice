#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vector<int> >;
using pii = pair<int, int>;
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

struct Sensor {
    string type;
    int noLessThan;
    int noMoreThan;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    setIO("traffic");

    int n;
    cin >> n;
    vector<Sensor> sensors(n);
    for (int i = 0; i < n; i++) cin >> sensors[i].type >> sensors[i].noLessThan >> sensors[i].noMoreThan;

    int lo = 0, hi = 1e9;
    for (int i = n - 1; i >= 0; i--) {
        if (sensors[i].type == "none") {
            lo = max(lo, sensors[i].noLessThan);
            hi = min(hi, sensors[i].noMoreThan);
        } else if (sensors[i].type == "on") {
            lo -= sensors[i].noMoreThan;
            hi -= sensors[i].noLessThan;
            lo = max(0, lo);
        } else if (sensors[i].type == "off") {
            lo += sensors[i].noLessThan;
            hi += sensors[i].noMoreThan;
        }
    }
    cout << lo << " " << hi << "\n";

    lo = 0, hi = 1e9;
    for (int i = 0; i < n; i++) {
        if (sensors[i].type == "none") {
            lo = max(lo, sensors[i].noLessThan);
            hi = min(hi, sensors[i].noMoreThan);
        } else if (sensors[i].type == "off") {
            lo -= sensors[i].noMoreThan;
            hi -= sensors[i].noLessThan;
            lo = max(0, lo);
        } else if (sensors[i].type == "on") {
            lo += sensors[i].noLessThan;
            hi += sensors[i].noMoreThan;
        }
    }
    cout << lo << " " << hi << "\n";
    
    return 0;
}