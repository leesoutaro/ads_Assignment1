#include <iostream>
#include <string>

using namespace std;

long long digitSum(long long n, int b, long long& calls) {
    ++calls;
    if (n == 0) {
        return 0;
    }
    long long rem = n % b;
    if (rem < 0) {
        rem = -rem;
    }
    return rem + digitSum(n / b, b, calls);
}

int main() {
    long long n;
    int b;
    if (!(cin >> n >> b)) {
        return 0;
    }
    if (b < 2) {
        cout << "Error: base must be >= 2\n";
        return 0;
    }

    long long calls = 0;
    long long result = digitSum(n, b, calls);
    cout << result << " (calls: " << calls << ")\n";
    return 0;
}
