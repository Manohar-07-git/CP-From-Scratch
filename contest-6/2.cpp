#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        long long int n,k,p;
        cin>>n>>k>>p;
        vector<long long int>v(n);
        for(long long int i=0;i<n;i++)cin>>v[i];
        sort(v.begin(),v.end());

        long long int ans=0;
        long long int pos=0;

                
        while (pos + k <= n) {
            long long int chunk_sum = 0;
            for (long long int j = pos; j < pos + k; j++) {
                chunk_sum += v[j];
            }
            
            if (chunk_sum < p) {
                ans += p;
                pos += k;
            } else {
                break; 
            }
        }

        
        for (; pos < n; pos++) {
            ans += v[pos];
        }
        
        cout<<ans<<'\n';
    }
}