
#include <iostream>
using namespace std;
int calls1 = 0;
int calls2 = 0;

int power1(int a, int n, int m) {
    calls1++;
    if (n == 0)
        return 1;
    return (a * power1(a, n - 1, m)) % m;
}
int power2(int a, int n, int m) {
    calls2++;
    if (n == 0)
        return 1;
    int x = power2(a, n / 2, m);
    x = (x * x) % m;
    if (n % 2 == 1)
        x = (x * a) % m;

    return x;
}
int main() {
    int a, n, m;
    cout << "Enter a, n, m: ";
    cin >> a >> n >> m;
    if (n < 0 || m <= 0) {
        cout << "Invalid input";
        return 0;
    }
    cout << "Normal result: " << power1(a, n, m) << endl;
    cout << "Normal calls: " << calls1 << endl;
    cout << "Fast result: " << power2(a, n, m) << endl;
    cout << "Fast calls: " << calls2 << endl;
    int numbers[] = {10, 100, 1000};
    cout << "\nCall comparison:\n";
    for (int i = 0; i < 3; i++) {
        calls1 = 0;
        calls2 = 0;
        power1(3, numbers[i], 1000);
        power2(3, numbers[i], 1000);
        cout << numbers[i] << ": "
             << calls1 << " and " << calls2 << endl;
    }
    calls2 = 0;
    cout << "\nMy result for x = 1787: ";
    cout << power2(3, 1787, 1000) << endl;
    return 0;
}
