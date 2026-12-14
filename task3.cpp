#include <iostream>
#include <string>

using namespace std;

long long modLinear(long long a, long long n, long long m, long long& calls) {
    ++calls;
    if (n == 0) {
        return 1 % m;
    }
    long long base = ((a % m) + m) % m;
    long long prev = modLinear(a, n - 1, m, calls);
    return (base * prev) % m;
}

long long modFast(long long a, long long n, long long m, long long& calls) {
    ++calls;
    if (n == 0) {
        return 1 % m;
    }
    long long half = modFast(a, n / 2, m, calls);
    long long sq = (half * half) % m;
    if (n % 2 != 0) {
        long long base = ((a % m) + m) % m;
        return (sq * base) % m;
    }
    return sq;
}

int main() {
    long long a, n, m;
    if (!(cin >> a >> n >> m)) {
        return 0;
    }
    if (m <= 0) {
        cout << "Error: modulus m must be positive\n";
        return 0;
    }
    if (n < 0) {
        cout << "Error: exponent n must be non-negative\n";
        return 0;
    }

    long long callsLinear = 0;
    long long ansLinear = modLinear(a, n, m, callsLinear);

    long long callsFast = 0;
    long long ansFast = modFast(a, n, m, callsFast);

    cout << "Linear: " << ansLinear << " (calls: " << callsLinear << ")\n";
    cout << "Fast:   " << ansFast << " (calls: " << callsFast << ")\n";
    return 0;
}
