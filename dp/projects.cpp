#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){

    int n;
    cin>>n;
    vector<vector<long long >>abp(n,vector<long long >(3));
    vector<long long>dp(n+1);
    for(int i=0;i<n;i++){
        cin>>abp[i][0]>>abp[i][1]>>abp[i][2];
    }
    sort(abp.begin(), abp.end(), [](const vector<long long>& a, const vector<long long>& b) {
    return a[1] < b[1];
    });

    // binary search on project idx and get the project 
    for(int i=1;i<=n;i++){
        int j = lower_bound(abp.begin(), abp.begin()+i-1,
            abp[i-1][0],
            [](const vector<long long>& a, long long x) {
                return a[1] < x;
            }) -abp.begin();
            dp[i] = max(dp[i-1],dp[j]+abp[i-1][2]);
    }
    cout<<dp[n]<<'\n';


}