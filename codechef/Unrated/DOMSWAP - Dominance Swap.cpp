
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, X, Y;
        cin >> N >> X >> Y;

        vector<long long> A(N + 1);
        vector<long long> B(N + 1);

        for (int i = 1; i <= N; i++) {
            cin >> A[i];
        }

        for (int i = 1; i <= N; i++) {
            cin >> B[i];
        }

        long long low = min(B[X], B[Y]);
        long long high = max(B[X], B[Y]);

        long long sum = 0;

        for (int i = 1; i <= N; i++) {
            if (i != X && i != Y &&
                B[i] > low && B[i] < high) {
                sum += A[i];
            }
        }

        long long ans = A[X] * A[Y]
                      + (A[X] + A[Y]) * sum;

        cout << ans << endl;
    }

    return 0;
}
