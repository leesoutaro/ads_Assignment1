#include <iostream>
#include <string>

using namespace std;

void mystery(int n, long long& calls) {
    ++calls;
    if (n <= 0) {
        return;
    }
    cout << n << "\n";
    mystery(n - 2, calls);
    cout << n << "\n";
}

long long digitSumTrace(long long n, int b, long long& calls) {
    ++calls;
    if (n == 0) {
        return 0;
    }
    long long rem = n % b;
    if (rem < 0) {
        rem = -rem;
    }
    return rem + digitSumTrace(n / b, b, calls);
}

int main() {
    int k;
    if (!(cin >> k)) {
        return 0;
    }

    long long calls = 0;
    mystery(k, calls);
    cout << "calls: " << calls << "\n";
    return 0;
}
