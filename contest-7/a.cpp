#include <ios>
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
        string ans;
        ans=s[n-1];
        for(int i=n-2;i>=0;i--){
            while(!ans.empty()&&ans.back()!=s[i]){
                ans.pop_back();
            }
            ans.push_back(s[i]);
        }
        if(ans.empty())cout<<0<<'\n';
        else cout<<ans.size()<<'\n';
    }
}