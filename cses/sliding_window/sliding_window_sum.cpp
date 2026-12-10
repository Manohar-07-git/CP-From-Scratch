#include<iostream>
#include<deque>

using namespace std;

int main(){

    long long  n,k;
    cin>>n>>k;

    long long x,a,b,c;
    cin>>x>>a>>b>>c;

    b = b%c;
    a = a%c;
    deque<long long>window(k,x);
    long long ans=0;
    long long sum=x;
    for(long long i=1;i<k;i++){
        window[i] = (window[i-1]*a+b)%c;
        sum+=window[i];
    }
    ans^=sum;
    n-=k;
    while (n>0) {
        sum-=window[0];
        long long p =(window.back()*a+b)%c;
        window.pop_front();
        window.push_back(p);
        sum+=p;
        ans^=sum;
        n--;
    }
    cout<<ans<<'\n';

}