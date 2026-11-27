#include<iostream>
#include<numeric>
#include<vector>

using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        int l,a,b;
        cin>>l>>a>>b;
       
        vector<bool>a1(l,false);
        vector<bool>b1(l,false);
        int i=0;
        while (true) {
            if(a1[i])break;
            a1[i]=true;
            i = (i+a)%l;
        }
        i=0;
        while (true) {
            if(b1[i])break;
            b1[i]=true;
            i = (i+b)%l;
        }
        int ans=0;
        for(int i=0;i<l;i++){
            if(a1[i]&&b1[i])ans++;
        }
        cout<<ans<<'\n';
    }
}