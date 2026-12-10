#include<iostream>
#include<deque>
#include<algorithm>

using namespace std;

int main(){

    long long  n,x;
    cin>>n>>x;
    deque<long long>dq(n);
    for(int i=0;i<n;i++)cin>>dq[i];

    sort(dq.begin(),dq.end());
    int l=0;
    int r = n-1;
    long long ans=0;
    while (l<=r) {
        if(dq[l]+dq[r]>x){
            r--;
            ans++;
        }
        else{
            long long sum = dq[l]+dq[r];
            l++;
            while (l<=r) {
                if(sum+dq[l]<=x){
                    sum+=dq[l];
                    l++;
                }
                else break;
            }
            ans+=1;
            r--;
        }
    }
    cout<<ans<<'\n';

}