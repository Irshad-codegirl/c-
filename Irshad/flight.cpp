#include <iostream>
#include <string>

using namespace std;

struct Flight {
    string flightNumber;
    string origin;
    string destination;
    string departureTime;
    double price;
};

int main() {
    Flight flights[3] = {
    {"AI202", "New York", "Los Angeles", "10:00 AM", 300.00},
    {"BA303", "Chicago", "Miami", "1:00 PM", 250.00},
    {"CA404", "San Francisco", "Seattle", "3:00 PM", 200.00}
    };

    int choice;

    do {
    cout << "\n--- Airport Flight Booking System ---\n";
    cout << "1. Display Flights\n";
    cout << "2. Book Flight\n";
    cout << "3. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
    case 1: {
    cout << "Available Flights:\n";
    for (int i = 0; i < 3; i++) {
    cout << "Flight Number: " << flights[i].flightNumber
    << ", From: " << flights[i].origin
    << ", To: " << flights[i].destination
    << ", Departure Time: " << flights[i].departureTime
    << ", Price: $" << flights[i].price << endl;
    }
    break;
    }
   case 2: {
    string flightNumber;
    cout << "Enter the flight number you want to book: ";
    cin >> flightNumber;
    int i = 0;
    while (i < 3) {
    if (flights[i].flightNumber == flightNumber) {
    cout << "Booking successful!\n";
    cout << "Ticket Details:\n";
    cout << "Flight Number: " << flights[i].flightNumber
    << "\nFrom: " << flights[i].origin
    << "\nTo: " << flights[i].destination
    << "\nDeparture Time: " << flights[i].departureTime
    << "\nPrice: $" << flights[i].price << endl;
    break;  
    }
    i++;
    }
    if (i == 3) { 
    cout << "Flight not found!\n";
    }
    break;
    }
    case 3:
    cout << "Exiting the program.\n";
    break;
    default:
    cout << "Invalid choice! Please try again.\n";
    }
    } while (choice != 3);

    return 0;
}
