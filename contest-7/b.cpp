#include<iostream>



using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        long long x,k;
        cin>>x>>k;
        if(x>3*(k/2)+2*(k/2)+3*(k%2)){
            cout<<"no"<<'\n';
            continue;
        }
        else if(x<1*(k/2)+2*(k/2)+1*(k%2)){
            cout<<"no"<<'\n';
            continue;
        }
        else cout<<"yes"<<'\n';
    }
}