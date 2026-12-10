
#include<iostream>
#include<vector>
#include<utility>
#include<queue>
#include<algorithm>

using namespace std;

int main(){

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n,a,b;
        cin>>n>>a>>b;

        vector<vector<pair<long long,long long>>>edge(n+1);
        vector<pair<long long,long long>>ab(n+1,{-1,-1});
        vector<bool>froma(n+1,false);
        vector<bool>fromb(n+1,false);
        queue<int>qa;
        queue<int>qb;
        vector<long long>s;

        for(int i=1;i<n;i++){
            long long u,v,w;
            cin>>u>>v>>w;
            edge[u].push_back({v,w});
            edge[v].push_back({u,w});
        }

        if(a==b){
            cout<<"YES"<<'\n';
            continue;
        }

        ab[a].first=0;
        ab[b].second=0;

        froma[a]=true;
        qa.push(a);

        while (!qa.empty()) {
            int tp = qa.front();
            qa.pop();

            for(auto [idx,w]:edge[tp]){
                if(!froma[idx] && idx!=b){
                    ab[idx].first = ab[tp].first^w;
                    qa.push(idx);
                    froma[idx] = true;
                }
            }
        }

        fromb[b] = true;
        qb.push(b);

        while (!qb.empty()) {
            int tp = qb.front();
            qb.pop();

            for(auto [idx,w]:edge[tp]){
                if(!fromb[idx]){
                    ab[idx].second = ab[tp].second^w;
                    qb.push(idx);
                    fromb[idx] = true;
                }
            }
        }

        for(int i=1;i<=n;i++){
            s.push_back(ab[i].first);
        }

        sort(s.begin(),s.end());

        bool found = false;

        for(int i=1;i<=n;i++){
            if(binary_search(s.begin(),s.end(),ab[i].second) && i!=b){
                found = true;
                break;
            }
        }

        if(found){
            cout<<"YES"<<'\n';
        }
        else if(ab[b].first==0){
            cout<<"YES"<<'\n';
        }
        else{
            cout<<"NO"<<'\n';
        }

    }

}
