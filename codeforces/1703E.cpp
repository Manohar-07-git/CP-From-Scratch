#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;cin>>n;
        vector<string>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int sum= v[i][j] -'0'+ v[n-1-j][i]-'0'+v[n-1-i][n-1-j]-'0'+v[j][n-1-i]-'0';
                ans+=min(sum,4-sum);
            }
        }
        cout<<ans/4<<'\n';
    }

}