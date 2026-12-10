
#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<long long> a(n + 1, 0);
    vector<long long> pref(n + 1, 0);

    // Number of nonzero elements in prefix [1...i]
    vector<int> nonzero(n + 1, 0);

    // Latest valid splitting position for every i
    vector<int> last(n + 1, -1);

    // latest[0] : latest index with even parity
    // latest[1] : latest index with odd parity
    map<long long, int> latest[2];

    // Prefix XOR at index 0 is 0, and index 0 is even
    latest[0][0] = 0;

    // Preprocessing
    for (int i = 1; i <= n; i++) {

        cin >> a[i];

        pref[i] = pref[i - 1] ^ a[i];

        nonzero[i] = nonzero[i - 1] + (a[i] != 0);

        int p = i % 2;

        // Find the latest previous index having:
        // 1. Same prefix XOR
        // 2. Opposite parity

        auto it = latest[1 - p].find(pref[i]);

        if (it != latest[1 - p].end()) {
            last[i] = it->second;
        }

        // Update latest occurrence of this prefix XOR
        latest[p][pref[i]] = i;
    }

    // Answer queries
    while (q--) {

        int l, r;
        cin >> l >> r;

        // Case 1: XOR of the complete range is nonzero
        if ((pref[r] ^ pref[l - 1]) != 0) {
            cout << -1 << '\n';
        }

        // Case 2: Every element is already zero
        else if (nonzero[r] - nonzero[l - 1] == 0) {
            cout << 0 << '\n';
        }

        // Case 3: Odd length, XOR is zero
        else if ((r - l + 1) % 2 == 1) {
            cout << 1 << '\n';
        }

        // Case 4: Even length, but one endpoint is zero
        else if (a[l] == 0 || a[r] == 0) {
            cout << 1 << '\n';
        }

        // Case 5: Find a valid split into two odd-length ranges
        else if (last[r] >= l) {
            cout << 2 << '\n';
        }

        // Case 6: No valid split exists
        else {
            cout << -1 << '\n';
        }
    }

    return 0;
}
