#include <climits>
#include<iostream>
#include <type_traits>
#include<vector>

using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;
        cin>>n;
        bool printed=false;
        vector<long long int>v(n);
        for(int i=0;i<n;i++)cin>>v[i];
            
        if(n%2==1) {
            cout<<"NO"<<'\n';
            printed=true;
        }

        else{
    long long left = v[1]+1;
    long long right = v[0]-1;

    for(int i=2;i<n;i+=2){
        left = max(left,v[i+1]+1);
        right = min(right,v[i]-1);

        if(left>right){
            printed=true;
            cout<<"NO"<<'\n';
            break;
        }
    }

    if(!printed){
        if(left<=right) cout<<"YES"<<'\n';
        else cout<<"NO"<<'\n';
    }
}

    }
}