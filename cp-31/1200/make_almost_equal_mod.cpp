#include<iostream>
#include<vector>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while (t>0) {
        t--;
        int n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++)cin>>a[i];

        unsigned long long mask = 1;
        unsigned long long ans = 2;

        while (true) {

            bool same = true;

            for (int i = 1; i < n; i++) {
                if ((a[i] & mask) != (a[0] & mask)) {
                    same = false;
                    break;
                }
            }

            if (!same) break;

            ans *= 2;

            for (int i = 0; i < n; i++) {
                a[i] >>= 1;
            }

        }
                cout<<ans<<'\n';
            }

}