#include <bits/stdc++.h>
using namespace std;

bool check(long long m, vector<long long>& arr, long long p) {

    long long n = arr.size();
    long long full = 0;
    long long prev = 0;

    for (int i = 0; i < n; i++) {

        long long gap = arr[i] - prev;
        long long cost = gap * (n - i);

        if (m <= cost) {
            full += m;
            return full >= p;
        }

        full += cost;
        m -= cost;

        m--;
        prev = arr[i];
    }

    return full >= p;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n, k;
        cin >> n >> k;

        vector<long long> arr(n);

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        sort(arr.begin(), arr.end());

        long long maxElement = arr.back();

        long long low = k;
        long long high = k + n;

        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            if (check(mid, arr, k)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}