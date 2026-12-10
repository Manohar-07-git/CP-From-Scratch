#include<iostream>
#include<vector>
#include<map>
#include<algorithm>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;cin>>n;
        vector<long long>a(n+1);
        vector<long long>pref(n+1,0);
        vector<int>zeros;
        // pref sum , number of zeros at that index
        a[0] = 0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pref[i] = pref[i-1]+a[i];
            if(a[i]==0)zeros.push_back(i);
        }
        zeros.push_back(n+1);
        
        int l = zeros[0];
        int r = zeros[1];
        long long ans=0;
        for(int i=0;i<zeros.size()-1;i++){
            int temp = 1;
            l = zeros[i];
            r = zeros[i+1];
            map<long long,int>mp;
            for(int j=l;j<r;j++){
                mp[pref[j]]++;
                temp = max(temp,mp[pref[j]]);
            }
            ans+= temp;
        }
        for(int i=1;i<zeros[0];i++){
            if(pref[i]==0)ans++;
        }
        cout<<ans<<'\n';

    }

}