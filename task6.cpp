#include <iostream>
#include <string>

using namespace std;

void hanoi(int n, const string& from, const string& aux, const string& to, long long& calls) {
    ++calls;
    if (n == 0) {
        return;
    }
    hanoi(n - 1, from, to, aux, calls);
    cout << "disk " << n << ": " << from << "->" << to << "\n";
    hanoi(n - 1, aux, from, to, calls);
}

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }
    if (n < 0) {
        cout << "Error: n must be non-negative\n";
        return 0;
    }

    long long calls = 0;
    hanoi(n, "A", "B", "C", calls);

    long long moves = (n == 0) ? 0 : ((1LL << n) - 1);
    cout << moves << " (calls: " << calls << ")\n";
    return 0;
}
