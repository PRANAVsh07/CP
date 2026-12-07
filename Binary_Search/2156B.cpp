#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, q;
    cin >> n >> q;

    string s;
    cin >> s;

    int B = count(s.begin(), s.end(), 'B');

    while (q--) {
        long long p;
        cin >> p;

        if (B == 0) {
            cout << p << '\n';
            continue;
        }

        long long ans = 0;
        int i = 0;

        while (p > 0) {
            if (s[i] == 'A') {
                p--;
            }
            else {
                p /= 2;
            }

            ans++;
            i = (i + 1) % n;
        }

        cout << ans << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}