#include <iostream>
#include <vector>
using namespace std;
vector<int> a;
int calls = 0;
void printSet(int i) {
    if (i == a.size()) {
        cout << "}";
        return;
    }
    if (i == 0)
        cout << "{";
    else
        cout << ",";
    cout << a[i];
    printSet(i + 1);
}
void choose(int start, int n, int k);
void nextNumber(int i, int n, int k) {
    calls++;
    if (i > n - (k - a.size()) + 1)
        return;
    a.push_back(i);
    choose(i + 1, n, k);
    a.pop_back();
    nextNumber(i + 1, n, k);
}
void choose(int start, int n, int k) {
    calls++;
    if (a.size() == k) {
        printSet(0);
        cout << endl;
        return;
    }
    nextNumber(start, n, k);
}
int main() {
    int n, k;
    cout << "Enter n and k: ";
    cin >> n >> k;
    if (n < 0 || k < 0 || k > n) {
        cout << "Invalid input";
        return 0;
    }
    choose(1, n, k);
    cout << "Function calls: " << calls << endl;
    return 0;
}
