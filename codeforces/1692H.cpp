#include <iostream>
#include <vector>
#include <map>

using namespace std;

void solve() {
    int n;
    cin >> n;

    // Group 1-indexed positions for each distinct number
    map<int, vector<int>> positions;
    for (int i = 1; i <= n; ++i) {
        int x;
        cin >> x;
        positions[x].push_back(i);
    }

    int best_score = 0;
    int best_a = -1, best_l = -1, best_r = -1;

    // Run compressed Kadane's algorithm for each distinct value
    for (auto& [val, pos] : positions) {
        int cur_score = 1;
        int cur_l = pos[0];

        // Check the very first occurrence (handles arrays of size 1 or all-distinct arrays)
        if (cur_score > best_score) {
            best_score = cur_score;
            best_a = val;
            best_l = cur_l;
            best_r = pos[0];
        }

        for (int j = 1; j < (int)pos.size(); ++j) {
            int gap = pos[j] - pos[j - 1] - 1;

            if (cur_score - gap > 0) {
                // Previous streak is still profitable; extend it
                cur_score = cur_score - gap + 1;
            } else {
                // Gap wiped out our streak; start fresh here
                cur_score = 1;
                cur_l = pos[j];
            }

            if (cur_score > best_score) {
                best_score = cur_score;
                best_a = val;
                best_l = cur_l;
                best_r = pos[j];
            }
        }
        
    }

    cout << best_a << " " << best_l << " " << best_r << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}