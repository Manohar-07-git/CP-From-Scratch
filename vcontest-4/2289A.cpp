#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        long long x;
        cin>>x;
        if(x%2==1)cout<<"YES"<<'\n';
        else if(x%2==0 && x%4==0)cout<<"YES"<<'\n';
        else cout<<"NO"<<'\n';
    }
}