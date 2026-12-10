#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while (t>0) {
        
        t--;
        int n;cin>>n;

        vector<long long>ans(n);
        vector<long long>in;

        for(int i=0;i<(n*(n-1))/2;i++){
            long long a;
            cin>>a;
            in.push_back(a);
        }

        sort(in.begin(),in.end());
        int idx=0;
        for(int i=0;i<n;i++){
            ans[i] = in[idx];
            idx +=n-1-i;
        }
        ans[n-1]=ans[n-2];
        for(long long i:ans){
            cout<<i<<" ";
        }
        cout<<'\n';
    }

}