#include<iostream>
#include<vector>
#include<map>
#include<iterator>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;
        cin>>n;
        map<long long,vector<int>>mp;
        for(int i=0;i<n;i++){
            long long a;
            cin>>a;
            mp[a].push_back(i);
        }

        auto it = mp.begin();
        auto end = mp.end();
        end--;
        vector<long long>ans(n,0);
        while (it!=end) {
            long long max_element = end->first;
            for(long long i:it->second){
                ans[i] = it->first - max_element;
            }
            it++;
        }
        if(mp.size()==1){
            ans.resize(n,0);
        }
        else{
            if(it->second.size()==1){ 
            for(long long i:it->second){
                ans[i] = it->first - prev(it)->first;
            }
        }
        }
        for(long long i:ans){
            cout<<i<<" ";
        }
        cout<<'\n';
    }

}