#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n,a,b;
        cin>>n>>a>>b;
        if(n==1) cout<<"YES"<<'\n';
        else if(n==2){
            if(a==2 && b==2) cout<<"YES"<<'\n';
            else cout<<"NO"<<'\n';
        }
        else{
            if(n-a-b >=2) cout<<"YES"<<'\n';
            else if (n==a && n==b) cout<<"YES"<<'\n';
            else cout<<"NO"<<'\n';
        }
    }
}