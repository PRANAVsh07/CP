#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

 while(t--){

int k,n;
cin>>k>>n;

int ans=0;
int count =0;
int move=0;

int arr[n];
for(int i =0 ;i<n ;i++){
    cin>>arr[i];
}
sort(arr,arr+n);

for(int i =0 ;i<n ;i++){
   if(arr[n-i-1]>move){
    ans++;
    move+= abs(k-arr[n-i-1]);
   }

   
}
cout<<ans<<endl;
    }
}