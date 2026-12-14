#include <iostream>
#include <string>

using namespace std;

long long G(long long p, long long q, int n, long long& calls) {
    ++calls;
    if (n == 0) {
        return p;
    }
    if (n == 1) {
        return q;
    }
    return G(p, q, n - 1, calls) + G(p, q, n - 2, calls);
}

int main() {
    long long p, q;
    int n;
    if (!(cin >> p >> q >> n)) {
        return 0;
    }
    if (n < 0) {
        cout << "Error: n must be non-negative\n";
        return 0;
    }

    long long calls = 0;
    long long ans = G(p, q, n, calls);
    cout << ans << " (calls: " << calls << ")\n";
    return 0;
}
