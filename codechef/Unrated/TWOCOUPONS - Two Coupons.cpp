#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    long long X, Y;
    if (cin >> X >> Y) {
        // Applying 10% discount first gives the maximum reduction
        long long after_percent = X - (X / 10);
        long long final_amount = after_percent - Y;
        
        // Ensure the bill doesn't go below 0, just in case
        cout << max(0LL, final_amount) << "\n";
    }
    return 0;
}
