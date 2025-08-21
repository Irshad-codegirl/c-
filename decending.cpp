
#include <iostream>
#include <algorithm>

using namespace std;
int main() {
    int n;
    cout << "Enter the number of elements:";
    cin >> n;

    int arr[n];
    cout << "Enter the elements:";
    for (int i = 0; i < n; ++i) {
    cin >> arr[i];
    }
    sort(arr, arr + n,greater<int>());

    cout << "Sorted elements in descending order:";
    for (int i = 0; i < n; ++i) {
    cout << arr[i] << " ";
    }

    return 0;
}
