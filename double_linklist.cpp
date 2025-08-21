#include<iostream>
using namespace std;

class car {
    private:
        int car_no;
        string car_name;
        int car_model;
    public:
        void set_car_detail() {
            cout << "Please enter the number of car: ";
            cin >> car_no;
            cout << "Please enter the name of car: ";
            cin >> car_name;
            cout << "Please enter the model of car: ";
            cin >> car_model;
        }
        int get_car_no() {
            return car_no;
        }
        void display() {
            cout << "Car Menu" << endl;
            cout << "Car number: " << car_no << endl;
            cout << "Car name: " << car_name << endl;
            cout << "Car model: " << car_model << endl << endl;
        }
};

class Node : public car {
    public:
        Node *prev;
        Node *next;
};

class linklist {
    private:
        Node *first_car = NULL;
        Node *last_car = NULL;
    public:
    void add_car() {
    Node *new_car = new Node();
    new_car->set_car_detail();
    new_car->next = NULL;
    if (first_car == NULL) {
    new_car->prev = NULL;
    first_car = new_car;
    last_car = new_car;
    } else {
    last_car->next = new_car;
    new_car->prev = last_car;
    last_car = new_car;
    }
    }
    void display_cars() {
    Node *cur_car = first_car;
    while (cur_car != NULL) {
    cur_car->display();
    cur_car = cur_car->next;
    }
    }
    void display_reverse() {
    Node *cur_car = last_car;
    while (cur_car != NULL) {
    cur_car->display();
    cur_car = cur_car->prev;
    }
    }
    void search() {
    int car_no;
    cout << "Enter car number: ";
    cin >> car_no;
    Node *cur_car = first_car;
    while (cur_car != NULL) {
    if (car_no == cur_car->get_car_no()) {
    cur_car->display();
    return;
    }
    cur_car = cur_car->next;
    }
    cout << "Car with the given number not found!" << endl;
    }
    void delete_car() {
    int car_no;
    cout << "Enter car number you want to delete: ";
    cin >> car_no;
    Node *cur_car = first_car;
    while (cur_car != NULL) {
    if (cur_car->get_car_no() == car_no) {
    if (cur_car->prev == NULL && cur_car->next == NULL) {
    first_car = NULL;
    last_car = NULL;
    } else if (cur_car->prev == NULL) {
    first_car = cur_car->next;
    first_car->prev = NULL;
    } else if (cur_car->next == NULL) {
    last_car = cur_car->prev;
    last_car->next = NULL;
    } else {
    cur_car->prev->next = cur_car->next;
    cur_car->next->prev = cur_car->prev;
    }
    delete cur_car;
    cout << "Car deleted successfully!" << endl;
    return;
    }
    cur_car = cur_car->next;
    }
    cout << "Car with the given number not found!" << endl;
    }
};

int main() {
    int choice;
    linklist l;
    do {
        cout << "Car Menu" << endl;
        cout << "1. Add New Car" << endl;
        cout << "2. Display Cars" << endl;
        cout << "3. Display Reverse Cars" << endl;
        cout << "4. Search Cars" << endl;
        cout << "5. Delete Cars" << endl;
        cout << "6. Exit" << endl;
        cin >> choice;
        cout << "_________________________________" << endl << endl;
        switch (choice) {
        case 1:
        l.add_car();
        break;
        case 2:
        l.display_cars();
        break;
        case 3:
        l.display_reverse();
        break;
        case 4:
        l.search();
        break;
        case 5:
        l.delete_car();
        break;
        case 6:
        cout << "Terminating...." << endl;
        break;
        default:
        cout << "Invalid choice!" << endl;
        break;
        }
    } while (choice != 6);
    return 0;
}
 
 
