
#include<iostream>
#include<deque>
#include<utility>

using namespace std;

int main(){

    long long n,k;
    cin>>n>>k;
    long long x,a,b,c;
    cin>>x>>a>>b>>c;
    a%=c;
    b%=c;

    deque<pair<long long , long long>>dq;
    // val,idx

    // Insert the initial x
    dq.push_back({x,1});
    long long ans=0;
    for(long long i=2;i<=k;i++){

        long long in = (a*x+b)%c;
        while (!dq.empty() && dq.back().first>=in) {
            dq.pop_back();
        }
        dq.push_back({in,i});
        x=in;

    }

    ans^=dq.front().first;
    
    for(long long i=k+1;i<=n;i++){

        long long in = (a*x+b)%c;

        while (!dq.empty() && dq.back().first>=in) {
            dq.pop_back();
        }

        while(!dq.empty() && i-dq.front().second>=k) {
            dq.pop_front();
        }

        dq.push_back({in,i});
        x=in;

        ans^=dq.front().first;

    }
    cout<<ans<<'\n';

}
