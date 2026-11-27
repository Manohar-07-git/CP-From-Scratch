#include<iostream>
#include<string>
#include<utility>
#include<vector>


using namespace std;

int main(){
    int t;
    cin>>t;
    while (t>0) {
        t--;
        int x,y,m;
        cin>>x>>y>>m;
        string s;
        cin>>s;
        int ans=(x+y);
        
        vector<pair<int,int>>total(m+1);
        total[0]={x,y};
        for(int i=0;i<m;i++){
            auto [xi,yi] = total[i];
            if(s[i]=='+'){
                if(yi>0)yi++;
                else{
                    xi--;
                    yi++;
                }
                total[i+1] = {xi,yi};
                ans = max(ans,xi+yi);
            }
            else{
                if(yi>1 || xi==0){
                    yi--;
                    xi++;
                }
                else{
                    xi--;
                }
                if(xi+yi<=0) break;
                total[i+1] = {xi,yi};
            }
        }
        cout<<ans<<'\n';
        
    }
}