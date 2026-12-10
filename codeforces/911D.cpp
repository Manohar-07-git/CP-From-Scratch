#include<iostream>
#include<vector>

using namespace std;

int main(){

    int n;
    cin>>n;
    vector<int>p(n);
    
    for(int i=0;i<n;i++){
        cin>>p[i];
        p[i]--;
    }

    int m;
    cin>>m;

    vector<int>pref(n);
    pref[0]=0;
    for(int i=1;i<n;i++){
        pref[i]+=pref[i-1];
        for(int j=0;j<i;j++){
            pref[i]+=(p[i]<p[j]);
        }
    }
    bool total_even = (pref[n-1]%2==0);
    
    for(int i=0;i<m;i++){

        int l,r;
        cin>>l>>r;
        l--;r--;
        bool range_len = ((r-l+1)*(r-l)/2)%2==0;
        if(!range_len)total_even=!total_even;
        if(total_even)cout<<"even"<<'\n';
        else cout<<"odd"<<'\n';
    }
    
    
}