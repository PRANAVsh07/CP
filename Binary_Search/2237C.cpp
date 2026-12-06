#include<bits/stdc++.h>
using namespace std;

int  main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

  long long arr[n];

    for(int i =0 ;i<n ;i++){
        cin>>arr[i];

    }
    for(int i =1 ;i<n ;i++){
        if(arr[i]<arr[i-1]){
         long long sum = arr[i] + arr[i-1];

         arr[i-1]=arr[i];
         arr[i]=sum;
        }
    }
    cout<<arr[n-1]<<endl;
    
}

}