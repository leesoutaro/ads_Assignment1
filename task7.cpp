#include <iostream>
#include <string>
using namespace std;

void genBin(int n, string cur, int &calls) {
    calls++;
    if (n < 0) return;
    if ((int)cur.size() == n) {
        cout << cur << " ";
        return;
    }
    genBin(n, cur + "0", calls);
    genBin(n, cur + "1", calls);
}

int main() {
    int n;
    cin >> n;
    int calls = 0;
    genBin(n, "", calls);
    cout << "\n(calls: " << calls << ")\n";
    return 0;
}
