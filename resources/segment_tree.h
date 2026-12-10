#include<iostream>
#include<vector>

using namespace std;

void build(int node,int l,int r,vector<int>& seg_tree,vector<int>& in){
    if(l==r){
        seg_tree[node]=in[l];
        return;
    }
    int mid = l +(r-l)/2;
    int lidx = 2*node+1;
    int ridx = 2*node+2;
    build(lidx,l,mid,seg_tree,in);
    build(ridx,mid+1,r,seg_tree,in);
    seg_tree[node] = seg_tree[lidx]+seg_tree[ridx];

}

void update(int idx,int val,vector<int>&segtree,vector<int>&in){
    int temp = in[idx];
    int l=0,r = in.size()-1;
    int node=0;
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
    }
    if(node==0){
        segtree[node]=val;
        in[idx]=val;
        return;
    }
    int parent = (node-1)/2;
    segtree[node]=val;
    while (parent>=0) {
        
        segtree[parent] = segtree[parent]-temp+val;
        if(parent!=0)parent = (parent-1)/2;
        else parent--;
    }
    in[idx]=val;
    return;

}

