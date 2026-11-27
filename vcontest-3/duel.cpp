#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        int x;
        cin>>x;
        //int sum=int(x);
        if(x==1){
            cout<<1<<'\n';
            continue;
        }
        int ans=x;
        for(int i=0;i<x;i++){
            int p = i*(i+1)/2;
            if(p<x)continue;
            int cnt=0;
            int asum=0;
            for(int j=i;j>0;j--){
                asum+=j;
                cnt++;
                if(asum>=x)break;
            }
            ans=min(ans,cnt+i-1);
        }
        cout<<ans<<'\n';

    }
}