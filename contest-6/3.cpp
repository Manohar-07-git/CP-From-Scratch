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
        if(n%2==1)cout<<"NO"<<'\n';
        
        else{
            string s1(n,'0'),s2(n,'0');
        for(int i=0;i<n;i++){
            if(i%2==0){
                s1[i] = '0';
                s2[i]='1';
            }
            else{
                s1[i]='1';
                s2[i]='0';
            }
        }
        if(s==s1 || s==s2)cout<<"NO"<<'\n';
        else cout<<"YES"<<'\n';
        }

        
}
}