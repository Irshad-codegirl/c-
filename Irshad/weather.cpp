/*Yeh program user se aik haftay (7 din) ka weather data (date, temperature, humidity,
 aur condition) input leta hai aur phir isko display karta hai.*/

#include <iostream>
#include <string>
using namespace std;

struct WeatherData {
    string date;
    float temperature; 
    float humidity;    
    string condition; 
	};
    int main() {
    const int num_days = 7; 
    WeatherData weatherData[num_days];
    for (int i = 0; i < num_days; i++) {
    cout << "Enter date (DD/MM/YYYY) for day " << (i + 1) << ": ";
    cin >> weatherData[i].date;
    cout << "Enter temperature (Celsius): ";
    cin >> weatherData[i].temperature;
    cout << "Enter humidity (%): ";
    cin >> weatherData[i].humidity;
    cout << "Enter weather condition (Sunny/Rainy/Cloudy): ";
    cin >> weatherData[i].condition;
    cout << endl;
    }
    cout << "Weather Data for the Week:\n";
    for (int i = 0; i < num_days; i++) {
    cout << "Date: " << weatherData[i].date << endl;
    cout << "Temperature: " << weatherData[i].temperature << " °C" << endl;
    cout << "Humidity: " << weatherData[i].humidity << " %" << endl;
    cout << "Condition: " << weatherData[i].condition << endl;
    cout << "--------------------------" << endl;
    }

    return 0;
}
