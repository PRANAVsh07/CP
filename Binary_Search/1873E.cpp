#include <bits/stdc++.h>
using namespace std;

long long check(vector<long long> &ans , long long val){
   
    long long water=0;

    for(int i =0 ;i<ans.size() ;i++){
        if(ans[i]<=val){
            water+=1LL*val-ans[i];
        }
    }
    return water;
}

int main(){
    long long t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;

       vector<long long>arr(n);
       for(int i =0 ;i<n ;i++){
        cin>>arr[i];
       }

 sort(arr.begin(),arr.end());
         long long res=0;
        long long var =0;
    
        long long high = k+arr[n-1];
        long long low =arr[0];
         long long ans=0;
        while(low<=high){

        long long mid =low+(high-low)/2;
      res=  check(arr,mid);
  
        if(res<=k){
            ans=mid;
            var= max(var,ans);
          low=mid+1;
        }
      
        else{
            high=mid-1;
        }
        
        }

cout<<var<<endl;
 
    }
}