#include<iostream>
#include<vector>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;
        cin>>n;
        vector<int>v(n);
        int ones=0;
        for(int i=0;i<n;i++){
            cin>>v[i];
            ones+=(v[i]==1);
        }
        if(2*ones>=n)cout<<"Bessie"<<'\n';
        else cout<<"Elsie"<<'\n';

    }

}