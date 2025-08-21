#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    int publicationYear;
    Book() : title(" "), author(" "), publicationYear(0) {}
    Book(string t, string a, int y) : title(t), author(a), publicationYear(y) {}
    void display() {
    cout<<"Title: "<<title<<"\nAuthor: "<<author<<"\nPublication Year: "<<publicationYear <<endl;
    }
};
class Library {
private:
    static const int MAX_BOOKS = 100; // Maximum number of books in the library
    Book books[MAX_BOOKS];
    int bookCount;
public:
    Library() : bookCount(0) {}

    void addBook(const Book& book) {
    if (bookCount < MAX_BOOKS) {
    books[bookCount] = book;
    bookCount++;
    } else {
    cout << "Library is full. Cannot add more books." << endl;
    }
    }
    void displayBooks() {
    for (int i = 0; i < bookCount; ++i) {
    cout << "Book " << i + 1 << ":\n";
    books[i].display();
    cout <<endl;
    }
    }
};
int main() {
    Library myLibrary;
    int numBooks;
    cout << "Enter the number of books you want to add: ";
    cin >> numBooks;
    cin.ignore(); // to clear the newline character from the input buffer
    for (int i = 0; i < numBooks; ++i) {
    string title, author;
    int year;
    cout << "Enter title of book " << i + 1 << ": ";
    getline(cin, title);
    cout << "Enter author of book " << i + 1 << ": ";
    getline(cin, author);
    cout << "Enter publication year of book " << i + 1 << ": ";
    cin >> year;
    cin.ignore(); // to clear the newline character from the input buffer
    Book newBook(title, author, year);
    myLibrary.addBook(newBook);
    }
    cout << "\nDisplaying all books in the library:\n";
    myLibrary.displayBooks();
    return 0;
}


/*#include <iostream>
#include <string>
using namespace std;

// Engine Class
class Engine {
    private:
        string engine_no;

    public:
        // Setter for Engine Number
        void set_engine_no(string eng_no) {
            engine_no = eng_no;
        }

        // Getter for Engine Number
        string get_engine_no() const {
            return engine_no;
        }
};

// Car Class
class Car {
    private:
        Engine engine; // Composition: Car has an Engine
        string model;

    public:
        // Setter for Engine (Delegation)
        void set_engine(string eng) {
            engine.set_engine_no(eng);
        }

        // Getter for Engine (Delegation)
        string get_engine() {
            return engine.get_engine_no();
        }

        // Setter for Model
        void set_model(string car_model) {
            model = car_model;
        }

        // Getter for Model
        string get_model() {
            return model;
        }

        // Display Car Details
        void display() {
            cout << "Engine No: " << engine.get_engine_no() << endl;
            cout << "Model: " << model << endl;
        }
};

// Main Function
int main() {

    // Create Car Object
    Car maruti;
    maruti.set_engine("1245"); // Set Engine in Car
    maruti.set_model("2019");

    // Display Car Details
    maruti.display();

    return 0;
}*/


/*#include <iostream>
#include <string>
using namespace std;

// Encapsulation: Engine class with private data members
class Engine {
private:
    int horsepower;
    string type;
public:
    Engine(int hp, string t) : horsepower(hp), type(t) {}
    void displayEngineInfo() {
    cout << "Engine Type: " << type << ", Horsepower: " << horsepower << endl;
    }
};
// Encapsulation: Tire class with private data members
class Tire {
private:
    int size;
    string type;
public:
    Tire(int s, string t) : size(s), type(t) {}
    void displayTireInfo() {
    cout << "Tire Type: " << type << ", Size: " << size << endl;
    }
};
// Inheritance: Base class Car
class Car {
private:
    string brand;
    Engine engine; // Composition: Car has an Engine
    Tire tire;     // Composition: Car has a Tire
public:
    Car(string b, Engine e, Tire t) : brand(b), engine(e), tire(t) {}
    void displayCarInfo() {
    cout << "Brand: " << brand << endl;
    engine.displayEngineInfo();
    tire.displayTireInfo();
    }
};
// Inheritance: Derived class SportsCar inheriting from Car
class SportsCar : public Car {
private:
    int topSpeed;
public:
    SportsCar(string b, Engine e, Tire t, int ts) : Car(b, e, t), topSpeed(ts) {}
    void displaySportsCarInfo() {
    displayCarInfo();
    cout << "Top Speed: " << topSpeed << " km/h" << endl;
    }
};

int main() {
    Engine myEngine(500, "V8");
    Tire myTire(18, "Performance");
    SportsCar mySportsCar("Ferrari", myEngine, myTire, 350);
    mySportsCar.displaySportsCarInfo();
    return 0;
}*/


 /*#include <iostream>
#include <string>
using namespace std;

// Engine Class
class Engine {
private:
    string engine_no;

public:
    void set_engine_no(string eng_no) {
    engine_no = eng_no;
    }

    string get_engine_no() const {
    return engine_no;
    }
};

// Car Class
class Car {
private:
    Engine engine; // Composition: Car has an Engine
    string model;

public:
    void set_engine(string eng_no) {
        engine.set_engine_no(eng_no);
    }

    string get_engine() const {
        return engine.get_engine_no();
    }

    void set_model(string car_model) {
        model = car_model;
    }

    string get_model() const {
        return model;
    }

    void display() const {
        cout << "Engine No: " << engine.get_engine_no() << endl;
        cout << "Model: " << model << endl;
    }
};

int main() {
    // Create Car Object
    Car car;
    car.set_engine("1234XYZ");
    car.set_model("2024 Model");

    // Display Car Details
    car.display();

    return 0;
}*/


