#include <iostream>
using namespace std;
int calls = 0;
int G(int n, int p, int q) {
    calls++;
    if (n == 0)
        return p;
    if (n == 1)
        return q;
    return G(n - 1, p, q) + G(n - 2, p, q);
}
int main() {
    cout << "G(20), p=0, q=1: " << G(20, 0, 1) << endl;
    calls = 0;
    cout << "Calls: " << calls << endl;
    calls = 0;
    cout << "G(20), p=2, q=5: " << G(20, 2, 5) << endl;
    int n[] = {5, 10, 15, 20};
    cout << "\nCall comparison:\n";
    for (int i = 0; i < 4; i++) {
        calls = 0;
        G(n[i], 0, 1);
        cout << "n = " << n[i] << ": " << calls << endl;
    }
    return 0;
}
