#include <iostream>
#include <cmath>

using namespace std;

void solve() {
    long long a, b, d;
    cin >> a >> b >> d;

    long long dist = abs(a - b);

    if (d < dist) {
        cout << 0 << "\n";
    } else if (d == dist) {
        cout << dist + 1 << "\n";
    } else {
        if ((d - dist) % 2 == 0) {
            cout << 2 << "\n";
        } else {
            cout << 0 << "\n";
        }
    }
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
