
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        long long n,k,x;
        cin >> n >> k >> x;

        vector<long long> arr(n);

        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }

        vector<long long> prefix(n);
        prefix[0] = arr[0];

        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i-1] + arr[i];
        }

        long long totalsum = prefix[n-1] * k;

        long long low = 0;
        long long high = n*k - 1;
        long long ans = n*k;

        while(low <= high){
            long long mid = low + (high-low)/2;

            long long sum = (mid/n) * prefix[n-1];

            if(mid%n != 0){
                sum += prefix[mid%n - 1];
            }

            long long remaining = totalsum - sum;

            if(remaining < x){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }

        cout << ans << '\n';
    }
}
