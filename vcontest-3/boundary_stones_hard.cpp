
#include <iostream>
#include <string>
using namespace std;

void solve() {
    int n;
    cin >> n;

    // Construct your spell
    string tmp = "--+";
    string s = "+";

    for(int i=0;i<n-1;i++)s+=tmp;

    cout << s << endl;

    int k;
    cin >> k;

    if (k == -1) return;

    // Calculate answer
    int ans = 0;
    if(k==0){
        ans=n;
    }
    else{
        ans = n+(k-1)/3 + 1;
    }
    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
