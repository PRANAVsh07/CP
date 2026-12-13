#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

   while(t--){

    int n ;
    cin>>n;
    
    n--;
      if (n == 0) {
        cout << 0 << endl;
        continue;
    }


long long msb = log2(n);
long long nums= pow(2,msb)-1;
vector<long long>ans;

while(nums>=0){
    ans.push_back(nums);
    nums--;

}
nums = pow(2, msb);
while(nums<=n){
    ans.push_back(nums);
    nums++;

}
	for (auto it : ans) 
			cout << it << " ";
		cout << endl;
	}

    }
