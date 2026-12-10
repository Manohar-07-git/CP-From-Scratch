#include<iostream>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n,k,x;
        cin>>n>>k>>x;
        if(x==1&&k==1){
            cout<<"NO"<<'\n';
            continue;
        }
        if(x!=1){
            cout<<"YES"<<'\n';
            cout<<n<<'\n';
            for(int i=0;i<n;i++){
                cout<<1<<" ";
            }
            cout<<'\n';
            continue;
        }
        // x==1
        else{
            if(n%2==0){
                cout<<"YES"<<'\n';
                cout<<n/2<<'\n';
                for(int i=0;i<n/2;i++){
                    cout<<2<<" ";
                }
                cout<<'\n';
            }
            else if(n%2==1 && k==2){
                cout<<"NO"<<'\n';
            }
            else{
                cout<<"YES"<<'\n';
                int count = 1+(n-3)/2;
                cout<<count<<'\n';
                n-=3;
                cout<<3<<" ";
                for(int i=0;i<n/2;i++){
                    cout<<2<<" ";
                    
                }
                cout<<'\n';
            }
        }

    }

}