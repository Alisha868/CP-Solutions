#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int N;
    cin >> N;
    
    vector<int> A(N + 1);
    vector<int> votes(N + 1, 0);
    
    for (int i = 1; i <= N; i++) {
        cin >> A[i];
        votes[A[i]]++;
    }
    
    int max1 = 0;
    for (int i = 1; i <= N; i++) {
        max1 = max(max1, votes[i]);
    }
    
    int count_max1 = 0;
    for (int i = 1; i <= N; i++) {
        if (votes[i] == max1) {
            count_max1++;
        }
    }
    
    int generous_count = 0;
    for (int i = 1; i <= N; i++) {
        if (votes[i] == max1) {
            if (count_max1 == 1) {
                generous_count++;
            } else if (count_max1 == 2 && votes[A[i]] == max1) {
                generous_count++;
            }
        }
    }
    
    cout << generous_count << "\n";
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
