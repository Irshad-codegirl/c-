  #include <iostream>
  using namespace std;
  
int main() {
    int a = 5;
    int b = 5;

   cout << "Initial values: a = " << a << ", b = " << b <<endl;

    int prefixIncrement = ++a; 
	int postfixIncrement = b++;
    cout << "After prefix increment: a = " << a << ", prefixIncrement = " << prefixIncrement <<endl;
    cout << "After postfix increment: b = " << b << ", postfixIncrement = " << postfixIncrement <<endl;

    int c = 5;
    int d = 5;

    int prefixDecrement = --c; 
	int postfixDecrement = d--; 
    cout << "After prefix decrement: c = " << c << ", prefixDecrement = " << prefixDecrement << endl;
    cout << "After postfix decrement: d = " << d << ", postfixDecrement = " << postfixDecrement <<endl;

    return 0;
}

