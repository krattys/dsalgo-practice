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
    setIO("mixmilk");

    int c1, m1, c2, m2, c3, m3;
    cin >> c1 >> m1 >> c2 >> m2 >> c3 >> m3;

    for (int i = 1; i <= 100; i++) {
        if (i % 3 == 1) {
            int total = m1 + m2;
            m2 = total > c2 ? c2 : total;
            m1 = total - m2;
        } else if (i % 3 == 2) {
            int total = m2 + m3;
            m3 = total > c3 ? c3 : total;
            m2 = total - m3;
        } else {
            int total = m3 + m1;
            m1 = total > c1 ? c1 : total;
            m3 = total - m1;
        }
    }
    
    cout << m1 << "\n" << m2 << "\n" << m3 << "\n";
    return 0;
}