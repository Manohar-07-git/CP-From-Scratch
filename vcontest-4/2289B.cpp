#include<iostream>
#include<vector>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n,k;
        cin>>n>>k;
        vector<int>v(n);
        for(int i=0;i<n;i++)cin>>v[i];
        
        vector<int>nxt(n);
        nxt[n-1] = n;
        for(int i=n-2;i>=0;i--){
            if(v[i]==v[i+1]){
                nxt[i]=nxt[i+1];
            }
            else{
                nxt[i] = i+1;
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(nxt[i]>i+n-k)ans++;
        }
        cout<<ans<<'\n';

    }
}
