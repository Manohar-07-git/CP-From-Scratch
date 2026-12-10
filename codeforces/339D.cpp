#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

void build(int node,int l,int r,vector<int>& seg_tree,vector<int>& in,bool xr){
    if(l==r){
        seg_tree[node]=in[l];
        return;
    }
    int mid = l +(r-l)/2;
    int lidx = 2*node+1;
    int ridx = 2*node+2;
    build(lidx,l,mid,seg_tree,in,!xr);
    build(ridx,mid+1,r,seg_tree,in,!xr);
    if(xr)seg_tree[node] = seg_tree[lidx]^seg_tree[ridx];
    if(!xr)seg_tree[node] = seg_tree[lidx]|seg_tree[ridx];
    return;
}

void update(int idx,int val,vector<int>&segtree,vector<int>&in,int n){
    
    int l=0,r = in.size()-1;
    int node=0;
    int level = n;
    int mid;
    while (l!=r || l!=idx) {
        mid = l+(r-l)/2;
        if(mid<idx){
            l=mid+1;
            node = 2*node+2;
        }
        else{
            r = mid;
            node = node*2+1;
        }
        level--;
    }
    if(node==0){
        segtree[node]=val;
        in[idx]=val;
        return;
    }
    int parent = (node-1)/2;
    segtree[node]=val;
    while (parent>=0) {
        
        level++;
        int lidx = 2*parent+1;
        int ridx = 2*parent+2;
        if(level%2==1){
            // make or from the previous ones
            segtree[parent]=segtree[lidx]|segtree[ridx];
        }
        else{
            segtree[parent]=segtree[lidx]^segtree[ridx];
        }
        if(parent!=0)parent = (parent-1)/2;
        else parent--;
    }
    in[idx]=val;
    return;

}


int main(){
    
    int n,m;
    cin>>n>>m;
    int pwr = int(pow(2,n));
    vector<int>in(pwr);
    vector<int>segtree(4*pwr);
    for(int i=0;i<pwr;i++){
        cin>>in[i];
    }
    build(0,0,pwr-1,segtree,in,(n%2==0));
    for(int i=0;i<m;i++){
        int p,b;
        cin>>p>>b;
        update(p-1,b,segtree,in,n);
        cout<<segtree[0]<<'\n';
    }

}