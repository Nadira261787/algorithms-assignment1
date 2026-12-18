#include <iostream>
using namespace std;
unsigned long long sumDigits(
    unsigned long long n,
    unsigned int base,
    unsigned long long& calls
) {
    calls++;
    if (n == 0) {
        return 0;
    }

    return (n % base) + sumDigits(n / base, base, calls);
}

int main() {
    long long n;
    int base;

    cout << "Enter number and base: ";
    cin >> n >> base;
    if (base < 2 || base > 36) {
        cout << "Invalid base!" << endl;
        return 0;
    }

    unsigned long long number =
        n < 0 ? 0ULL - static_cast<unsigned long long>(n)
              : static_cast<unsigned long long>(n);

    unsigned long long calls = 0;

    cout << "Sum of digits: "
         << sumDigits(number, base, calls) << endl;

    cout << "Function calls: " << calls << endl;

    unsigned long long calls10 = 0;
    unsigned long long calls2 = 0;

    cout << "\nPersonal results (x = 1787):" << endl;

    cout << "Base 10: "
         << sumDigits(1787, 10, calls10)
         << " (calls: " << calls10 << ")" << endl;

    cout << "Base 2: "
         << sumDigits(1787, 2, calls2)
         << " (calls: " << calls2 << ")" << endl;

    return 0;
}
