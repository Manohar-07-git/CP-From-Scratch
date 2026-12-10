#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long a, x, k;
        cin >> a >> x >> k;

        long long blocks = k + 1;
        long long low = 0, high = 30 * blocks;
        while (high - low > 1) {
            long long rounds = (low + high) / 2;
            long long q = rounds / blocks;
            long long rem = rounds % blocks;
            long long distance = (blocks + rem) * (1LL << q) - blocks;
            if (distance < a + x * rounds) {
                low = rounds;
            } else {
                high = rounds;
            }
        }
        cout << a + x * low << '\n';
    }
    return 0;
}