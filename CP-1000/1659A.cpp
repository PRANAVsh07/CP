#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,r,b;
        cin>>n>>r>>b;

        string s;

        int low = r/(b+1);
        int extra = r%(b+1);

        for(int i=0;i<=b;i++){
            int cnt = low;

            if(extra>0){
                cnt++;
                extra--;
            }

            s += string(cnt,'R');

            if(i<b){
                s += 'B';
            }
        }

        cout<<s<<endl;
    }
}