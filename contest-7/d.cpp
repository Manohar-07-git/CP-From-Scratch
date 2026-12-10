#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;

    // Frequency array for values 0..127
    vector<int> envy(128, 0);
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        envy[x]++;
    }

    int min_left = n; // Track the minimum prefix length needed

    // Try each bit k (0 to 6) as the winning bit
    for (int k = 0; k < 7; ++k) {
        int forced_cnt = 0;
        int forced_or = 0;
        int rem_or = 0;

        for (int val = 0; val < 128; ++val) {
            if (envy[val] == 0) continue;
            if ((val >> k) & 1) {
                forced_cnt += envy[val];
                forced_or |= val;
            } else {
                rem_or |= val;
            }
        }

        // Need at least 1 element with bit k (for left) and 1 without (for right)
        if (forced_cnt == 0 || forced_cnt == n) continue;

        // Bits strictly higher than k that are 1 on the right but 0 on the left
        int high_mask = 127 ^ ((1 << (k + 1)) - 1);
        int need_mask = (rem_or & high_mask) & (~forced_or);

        if (need_mask == 0) {
            min_left = min(min_left, forced_cnt);
            continue;
        }

        // Collect distinct useful bitmasks from the remaining elements
        vector<int> avail;
        bool seen[128] = {false};
        for (int val = 0; val < 128; ++val) {
            if (envy[val] > 0 && !((val >> k) & 1)) {
                int m = val & need_mask;
                if (m > 0 && !seen[m]) {
                    seen[m] = true;
                    avail.push_back(m);
                }
            }
        }

        // BFS to find the minimum number of extra elements to cover need_mask
        int dist[128];
        fill(dist, dist + 128, -1);
        queue<int> q;
        dist[0] = 0;
        q.push(0);

        int extra = n;
        while (!q.empty()) {
            int u = q.front();
            q.pop();

            if (u == need_mask) {
                extra = dist[u];
                break;
            }

            for (int m : avail) {
                int v = u | m;
                if (dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    q.push(v);
                }
            }
        }

        if (forced_cnt + extra < n) {
            min_left = min(min_left, forced_cnt + extra);
        }
    }

    cout << n - min_left << "\n";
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