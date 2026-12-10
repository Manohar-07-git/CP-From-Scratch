#include<iostream>
#include<vector>
#include<string>

using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;
        cin>>n;
        string s;
        cin>>s;
        vector<bool>done(n,false);
        vector<int>out;
        for(int i=0;i<n;i++){
            done[i] = (s[i]=='1');
            if(!done[i])out.push_back(i+1);
        }
        if(out.empty()){

            cout<<0<<'\n';
            continue;

        }
        long long  ans=0;
        for(int i=0;i<out.size();i++){
            
            int start = out[i];
            while (start<=n) {
                if(s[start-1]=='1'){
                    break;
                }
                if(!done[start-1])ans+=out[i];
                done[start-1] = true;
                start+=out[i];
            }
            done[out[i]-1] = true;
        }
        
        cout<<ans<<'\n';
        // now i had a vector of all removed ones 
        
        
        
    }
}