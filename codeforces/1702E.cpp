#include<iostream>
#include<vector>

using namespace std;

bool dfs(vector<bool>& visited, vector<bool>& completed,
         vector<vector<int>>& edges, vector<bool>& colour, int idx) {

    if(completed[idx]) return true;

    visited[idx] = true;

    for(int j : edges[idx]) {
        if(!visited[j]) {
            colour[j] = !colour[idx];

            if(!dfs(visited, completed, edges, colour, j))
                return false;
        }
        else if(colour[j] == colour[idx]) {
            return false;
        }
    }

    completed[idx] = true;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<vector<int>> edges(n);
        vector<int> degree(n, 0);

        for(int i = 0; i < n; i++) {
            int a, b;
            cin >> a >> b;

            a--;
            b--;

            edges[a].push_back(b);
            edges[b].push_back(a);

            degree[a]++;
            degree[b]++;
        }

        bool possible = true;

        for(int i = 0; i < n; i++) {
            if(degree[i] > 2) {
                possible = false;
                break;
            }
        }

        vector<bool> visited(n, false);
        vector<bool> completed(n, false);
        vector<bool> colour(n, true);

        for(int i = 0; i < n && possible; i++) {
            if(!visited[i]) {
                possible = dfs(visited, completed, edges, colour, i);
            }
        }

        cout << (possible ? "YES" : "NO") << '\n';
    }
}