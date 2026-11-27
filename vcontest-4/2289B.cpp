#include<iostream>
#include<vector>
#include<set>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n,k;
        cin>>n>>k;
        vector<set<int>>s(k);
        vector<int>v(n);
        for(int i=0;i<n;i++)cin>>v[i];

        for(int i=0;i<n;i++){
            //int idx=0;
            for(int idx=0;idx<k;idx++){
                if(i-idx>=0 && i+k-1-idx<n){
                    s[idx].insert(v[i]);
                }
            }
        }
        int ans=0;
        for(int i=0;i<k;i++){
            if(!s[i].empty() && s[i].size()==1)ans++;
        }
        cout<<ans<<'\n';
        
    }
}
