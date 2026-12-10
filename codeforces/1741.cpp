#include<iostream>
#include<vector>

using namespace std;

long long solve(vector<long long>& p,long long l,long long r){
    if(l==r)return 0;
    if(l+1==r){
    if(p[l]-p[r]==1){
        swap(p[l],p[r]);
        return 1;
    }
    else if(p[l]-p[r]==-1){
        return 0;
    }
    else return -1;
    }
    long long  mid = l +(r-l)/2;
    long long x = solve(p,l,mid);
    long long y = solve(p,mid+1,r);
    if(x==-1||y==-1) return -1;
    if(p[l]-p[r]==1){
        swap_ranges(p.begin() + l,
            p.begin() + mid + 1,
            p.begin() + mid + 1);
            return x+y+1;
    }
    else if(p[mid]-p[mid+1]==-1) return x+y;
    else return -1;

}

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        long long m;
        cin>>m;

        vector<long long>v(m);
        for(long long i=0;i<m;i++)cin>>v[i];
        
        cout<<solve(v,0,m-1)<<'\n';
    }

}