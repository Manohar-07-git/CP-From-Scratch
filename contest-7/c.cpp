#include<iostream>
#include<vector>
#include<map>


using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;
        cin>>n;
        vector<long long>v(n+1);
        map<long long,long long>mp;
        v[0]=0;
        for(int i=1;i<=n;i++){
            cin>>v[i];
            v[i]+=v[i-1];
            
        }
        for(int j=2;j<n;j++){
            mp[v[j]]++;
        }
        long long ans=0;
        long long k = v[n];
        for(int i=1;i<=n-2;i++){

            if(k==-1 && v[i]==-1){
                ans += (n-(i+1));
            }
            else if(v[i]!=-1 && (k+1)%(v[i]+1)==0){
                ans += mp[v[i]*(k+1)/(v[i]+1)];
            }

            mp[v[i+1]]--;
        }
        cout<<ans<<'\n';
        
    }   
}