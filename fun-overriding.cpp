/*#include <iostream>
using namespace std;

// Base class
    class Animal {
    public:
    void sound() {
    cout << "Animal sound" << endl;
    }
};
// Derived class
    class Dog : public Animal {
    public:
    void sound() {
    cout << "Bark" << endl;
    }
};

int main() {
    Animal myAnimal;
    Dog myDog;

    // Calling the sound function for Animal
    myAnimal.sound();

    // Calling the overridden sound function for Dog
    myDog.sound();

    return 0;
}*/


#include <iostream>
using namespace std;

class MathOperations {
public:
    // Function to add two integers
    int add(int a, int b) {
        return a + b;
    }

    // Overloaded function to add three integers
    int add(int a, int b, int c) {
        return a + b + c;
    }

    // Overloaded function to add two double values
    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    MathOperations mathOps;

    // Adding two integers
    cout << "Sum of 5 and 10: " << mathOps.add(5, 10) << endl;

    // Adding three integers
    cout << "Sum of 5, 10, and 15: " << mathOps.add(5, 10, 15) << endl;

    // Adding two double values
    cout << "Sum of 5.5 and 10.5: " << mathOps.add(5.5, 10.5) << endl;

    return 0;
}


