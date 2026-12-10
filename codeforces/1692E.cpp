#include <algorithm>
#include<iostream>
#include<vector>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n,s;
        cin>>n>>s;
        vector<int>in(n);
        vector<int>pref(n,0);
        

        int sum=0;
        for(int i=0;i<n;i++){
            cin>>in[i];
            sum+=in[i];
        }

        if(sum<s){
            cout<<-1<<'\n';
            continue;
        }
       
        pref[0] = in[0];
        
        for(int i=1;i<n;i++){
            pref[i] = pref[i-1]+in[i];   
        } 

        int  ans =n;
        int idx = upper_bound(pref.begin(),pref.end(),s)-pref.begin()-1;
        ans = n -(idx+1);
        for(int i=1;i<n;i++){
            idx = upper_bound(pref.begin()+i,pref.end(),s+pref[i-1])-pref.begin()-1;
            ans = min(ans,n-(idx-i+1));
        }
        cout<<ans<<'\n';
    }

}