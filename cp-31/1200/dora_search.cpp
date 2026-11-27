#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> v(n);
        for (int i = 0; i < n; i++) cin >> v[i];

        int l = 0, r = n - 1;
        int mn = 1, mx = n;

        while (l < r) {
            if (v[l] == mn || v[l] == mx) {
                if (v[l] == mn) mn++;
                else mx--;
                l++;
            }
            else if (v[r] == mn || v[r] == mx) {
                if (v[r] == mn) mn++;
                else mx--;
                r--;
            }
            else {
                break;
            }
        }

        if (l < r)
            cout << l + 1 << " " << r + 1 << '\n';
        else
            cout << -1 << '\n';
    }
}