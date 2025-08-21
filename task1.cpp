 #include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter the first vlue: ";
    cin >> a;
    cout << "Enter the second value: ";
    cin >> b;
    cout << "Enter the third value: ";
    cin >> c;
    int greatest = a ,lowest = a;
    if (b > greatest)
	{
    greatest = b;
    }
    if (c > greatest)
	{
    greatest = c;
    }
    if (b < lowest)
    {
    lowest =b;
    }
    if (c < lowest)
    {
    lowest = c;
    }
    if (greatest == lowest)
    {
    cout << "All the values are equal." << endl;
    }
    else {
    cout << "The greatest value is: " << greatest << endl;
    cout << "The lowest value is: " << lowest << endl;
    }
    
    return 0;
}
