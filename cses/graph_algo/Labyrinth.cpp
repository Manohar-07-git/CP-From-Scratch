#include <algorithm>
#include<iostream>
#include<queue>
#include<string>
#include<map>

using namespace std;

int main(){
    
    int n,m;
    cin>>n>>m;
    map<pair<int,int>,char>mp;
    mp[{-1,0}]='U';
    mp[{0,1}] = 'R';
    mp[{0,-1}] = 'L';
    mp[{1,0}] = 'D'; 

    int dx[] = {-1,0,0,1};
    int dy[] = {0,-1,1,0};
    queue<pair<int,int>>q;

    vector<vector<char>>in(n,vector<char>(m));
    pair<int,int>start;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>in[i][j];
            if(in[i][j]=='A') start={i,j};
        }
    }
    bool found = false;
    
    vector<vector<bool>>visited(n,vector<bool>(m,false));
    vector<vector<pair<int,int>>>parent(n,vector<pair<int,int>>(m));
    visited[start.first][start.second] = true;
    pair<int,int>end;
    q.push(start);
    while (!q.empty()) {
        auto [x,y] = q.front();
        q.pop();
        
        for(int i=0;i<4;i++){
            int nx = x+dx[i];
            int ny = y+dy[i];
            if(nx>=0 && nx<n && ny>=0 && ny<m && in[nx][ny]!='#' && !visited[nx][ny]){
                q.push({nx,ny});
                parent[nx][ny] = {x,y};
                visited[nx][ny]=1;
                if(in[nx][ny]=='B'){
                    end={nx,ny};
                    found = true;
                    break;
                }
            }
        }
    }

    if(!found) {
        cout<<"NO"<<'\n';
        return 0;
    }
    string path;
    int nx = end.first;
    int ny = end.second;
    while (parent[nx][ny]!=start) {
        auto [x,y] = parent[nx][ny];
        nx = nx-x;
        ny = ny-y;
        path.push_back(mp[{nx,ny}]);
        nx =x;
        ny = y;
    }
    auto [x,y] = parent[nx][ny];
        nx = nx-x;
        ny = ny-y;
        path.push_back(mp[{nx,ny}]);
        nx =x;
        ny = y;

    reverse(path.begin(),path.end());
    cout<<"YES"<<'\n';
    cout<<path.size()<<'\n';
    cout<<path<<'\n';

    


}