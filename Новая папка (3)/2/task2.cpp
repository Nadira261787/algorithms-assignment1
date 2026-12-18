#include <iostream>
#include <vector>
using namespace std;

int findMax(const vector<int>& arr, int index,
            long long& calls) {
    calls++;

    if (index == arr.size() - 1) {
        return arr[index];
    }
    int maxRest = findMax(arr, index + 1, calls);

    return max(arr[index], maxRest);
}
int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;
    if (n <= 0) {
        cout << "Array size must be positive!" << endl;
        return 0;
    }
    vector<int> arr(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    long long calls = 0;
    int result = findMax(arr, 0, calls);
    cout << "Maximum element: " << result << endl;
    cout << "Function calls: " << calls << endl;
    return 0;
}
