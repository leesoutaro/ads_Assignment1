#include <iostream>
#include <string>

using namespace std;

long long arrayMax(const long long arr[], int idx, int size, long long& calls) {
    ++calls;
    if (idx == size - 1) {
        return arr[idx];
    }
    long long restMax = arrayMax(arr, idx + 1, size, calls);
    return (arr[idx] > restMax) ? arr[idx] : restMax;
}

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }
    if (n <= 0) {
        cout << "Error: array size must be positive\n";
        return 0;
    }

    const int MAX_N = 100000;
    if (n > MAX_N) {
        cout << "Error: array size exceeds limit\n";
        return 0;
    }

    static long long arr[MAX_N];
    for (int i = 0; i < n; ++i) {
        if (!(cin >> arr[i])) {
            cout << "Error: not enough elements\n";
            return 0;
        }
    }

    long long calls = 0;
    long long ans = arrayMax(arr, 0, n, calls);
    cout << ans << " (calls: " << calls << ")\n";
    return 0;
}
