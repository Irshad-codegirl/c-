 #include <iostream>

using namespace std;
int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    if (n <= 0) {
    std::cout << "Invalid array size!" << endl;
    return 1;
    }
    int array[n];
    cout << "Enter the elements of the array:" <<endl;
    for (int i = 0; i < n; ++i) {
    cin >> array[i];
    }
    int min = array[0];
    for (int i = 1; i < n; ++i) {
    if (array[i] < min) {
    min = array[i];
    }
    }
    cout << "The minimum number in the array is: " << min << std::endl;

    return 0;
}

