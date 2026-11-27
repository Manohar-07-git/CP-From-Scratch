#include<iostream>
#include<string>

using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count=0;
        for(auto c:s){
            count+=(c=='0');
        }
        
        if(n%2==1){
            if(s[n/2]=='0' && count>1){
                cout<<"ALICE"<<'\n';
            }
            else if(s[n/2]=='0' && count==1)cout<<"BOB"<<'\n';
            else{
                if(count%4==1)cout<<"DRAW"<<'\n';
                else cout<<"BOB"<<'\n';
                continue;
            }
        }
        else{
            cout<<"BOB"<<'\n';
        }
    }
}