#include<iostream>
#include<deque>

using namespace std;

int main(){

    int n,k;
    cin>>n>>k;
    long long x,a,b,c;
    cin>>x>>a>>b>>c;

    long long ans=0;
    long long sum=0;
    a%=c;
    b%=c;

    deque<long long>dq(k);
    dq[0]=x;
    sum^=x;
    for(int i=1;i<k;i++){
        dq[i] = (a*dq[i-1]+b)%c;
        sum^=dq[i];
    }
    n-=k;
    ans^=sum;
    while (n>0) {
        n--;
        sum^=dq.front();
        dq.pop_front();
        long long p = (a*dq.back()+b)%c;
        sum^=p;
        dq.push_back(p);
        ans^=sum;
    }
    cout<<ans<<'\n';

}