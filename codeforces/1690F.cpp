#include <iostream>
#include <vector>
#include <string>
#include <numeric>

using namespace std;

int period(const string&str){
int n = str.size();
string dup = str+str;
    if(n==1)return 1;
    for(int i=1;i<=n;i++){
        string_view sv(dup);
        string_view ext = sv.substr(i,n);
        if(ext==str)return i;

    }
    

    return n;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        vector<int> p(n);
        for (int i = 0; i < n; i++) {
            cin >> p[i];
            p[i]--;
        }
        long long ans=1;
        vector<bool>visited(n,false);
        
        for(int i=0;i<n;i++){
            if(visited[i])continue;
            string cycle;
            int j = i;
            while (!visited[j]) {
                cycle+=s[j];
                visited[j] = true;
                j = p[j];
            }
            
            ans = lcm(ans,1ll*(period(cycle)));
        }
        
        cout<<ans<<'\n';


}
}