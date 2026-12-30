#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int N;
    long long X;
    cin >> N >> X;
    
    vector<long long> A(N);
    long long total_sum = 0;
    
    for (int i = 0; i < N; i++) {
        cin >> A[i];
        total_sum += A[i];
    }
    
    long long duplicate_cost = X - total_sum;
    int match_count = 0;
    
    for (int i = 0; i < N; i++) {
        if (A[i] == duplicate_cost) {
            match_count++;
        }
    }
    
    if (match_count == 1) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (cin >> T) {
        while (T--) {
            solve();
        }
    }
    return 0;
}
