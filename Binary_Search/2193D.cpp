#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> sword(n), strike(n);

        for (int i = 0; i < n; i++)
            cin >> sword[i];

        for (int i = 0; i < n; i++)
            cin >> strike[i];

        sort(sword.rbegin(), sword.rend());

        long long sum = 0;
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            sum += strike[i];

            if (sum > n)
                break;

            long long score = sword[sum - 1] * (i + 1);

            ans = max(ans, score);
        }

        cout << ans << '\n';
    }

    return 0;
}





