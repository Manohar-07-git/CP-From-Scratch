#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;
        cin>>n;
        vector<long long>l(n);
        vector<long long >r(n);
        for(int i=0;i<n;i++)cin>>l[i];
        for(int i=0;i<n;i++)cin>>r[i];
    
        long long nextSunny=0;
        long long nextAubrey=0;

        for(int i=n-1;i>=0;i--){
            long long currs = max(l[i]-r[i]+nextSunny,nextAubrey);
            long long curra = min(r[i]-l[i]+nextAubrey,nextSunny);
            nextAubrey = curra;
            nextSunny = currs;
        }
        
        if(nextSunny>0)cout<<"Sunny"<<'\n';
        else if(nextSunny<0) cout<<"Aubrey"<<'\n';
        else cout<<"Draw"<<'\n';

    }


    }
