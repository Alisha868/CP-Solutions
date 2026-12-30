#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

void solve() {
    int N, M, K;
    cin >> N >> M >> K;
    
    vector<string> S(N);
    vector<int> scores(N, 0);
    int already_passed = 0;
    
    for (int i = 0; i < N; i++) {
        cin >> S[i];
        for (char c : S[i]) {
            if (c == '1') {
                scores[i]++;
            }
        }
        if (scores[i] >= K) {
            already_passed++;
        }
    }
    
    int max_extra_pass = 0;
    
    // Check each question j as the bonus question
    for (int j = 0; j < M; j++) {
        int extra_pass = 0;
        for (int i = 0; i < N; i++) {
            // Student passes via bonus iff their score is K - 1 and they got question j wrong
            if (scores[i] == K - 1 && S[i][j] == '0') {
                extra_pass++;
            }
        }
        max_extra_pass = max(max_extra_pass, extra_pass);
    }
    
    cout << already_passed + max_extra_pass << "\n";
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
