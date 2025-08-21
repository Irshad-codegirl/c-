 #include <iostream>
#include <vector>

using namespace std;
int main() {
    int n, num, max;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    if (n <= 0) {
    cout << "Invalid array size!" <<endl;
    return 1;
    }
   vector<int> array;
   cout << "Enter the elements of the array:" <<endl;
    for (int i = 0; i < n; ++i) {
    cin >> num;
    array.push_back(num);
    }
    max = array[0];
    for (int i = 1; i < n; ++i) {
    if (array[i] > max) {
    max = array[i];
    }
    }
    cout << "The maximum number in the array is: " << max <<endl;

    return 0;
}

