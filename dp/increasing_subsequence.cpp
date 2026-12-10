#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){

    int n;
    cin>>n;
    vector<long long>v(n);
    for(int i=0;i<n;i++)cin>>v[i];

    vector<long long>tails;
    for(int i=0;i<n;i++){
        auto it = lower_bound(tails.begin(),tails.end(),v[i]);
        if(it==tails.end()){
            tails.push_back(v[i]);
        }
        else{
            *it = v[i];
        }
    }
    cout<<tails.size()<<'\n';
}