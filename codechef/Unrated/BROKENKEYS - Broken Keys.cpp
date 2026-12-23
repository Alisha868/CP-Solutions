#include <iostream>
#include <string>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    vector<bool> has_odd_block(26, false);

    int i = 0;
    while (i < n) {
        int j = i;
        while (j < n && s[j] == s[i]) {
            j++;
        }
        
        int count = j - i;
        if (count % 2 != 0) {
            has_odd_block[s[i] - 'a'] = true;
        }
        
        i = j;
    }

    string ans = "";
    for (int c = 0; c < 26; c++) {
        if (!has_odd_block[c]) {
            ans += (char)('a' + c);
        }
    }

    cout << ans << "\n";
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
