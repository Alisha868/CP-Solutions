#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        int lamp[101] = {0};

        for (int k = 1; k <= N; k++) {
            for (int j = k; j <= N; j += k) {
                lamp[j] = 1 - lamp[j];
            }

            if (k + 1 <= N && lamp[k] == 1) {
                lamp[k + 1] = 1 - lamp[k + 1];
            }
        }

        int count = 0;

        for (int i = 1; i <= N; i++) {
            if (lamp[i] == 1) {
                count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}