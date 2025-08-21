#include <iostream>
#include <string>
using namespace std;

// Base class for storing weight and height
class Person {
protected:
    float weight; 
    float height;
public:
    Person(float w, float h) {
        weight = w;
        height = h;
    }
};

// Derived class to calculate BMI and categorize it
class BMICalculator : public Person {
public:
    BMICalculator(float w, float h) : Person(w, h) {}

    float calculateBMI() {
        if (height == 0) {
            cerr << "Error: Height cannot be zero." << endl;
            return 0;
        }
        double heightInMeters = height; // height is already in meters
        return weight / (heightInMeters * heightInMeters);
    }

    string getBMICategory() {
        float bmi = calculateBMI();
        if (bmi < 18.5)
            return "Underweight";
        else if (bmi >= 18.5 && bmi < 24.9)
            return "Normal weight";
        else if (bmi >= 25 && bmi < 29.9)
            return "Overweight";
        else
            return "Obese";
    }
};

int main() {
    int numPeople;
    
    cout << "Enter the number of people: ";
    cin >> numPeople;

    float* weights = new float[numPeople];
    float* heights = new float[numPeople];

    // Input weight and height for each person
    for (int i = 0; i < numPeople; i++) {
        cout << "\nEnter weight (in kg) for person " << i + 1 << ": ";
        cin >> weights[i];

        cout << "Enter height (in meters) for person " << i + 1 << ": ";
        cin >> heights[i];
    }

    // Create BMICalculator objects for each person and calculate their BMI
    for (int i = 0; i < numPeople; i++) {
        BMICalculator bmiCalculator(weights[i], heights[i]);
        
        float bmi = bmiCalculator.calculateBMI();
        string category = bmiCalculator.getBMICategory();

        cout << "\nPerson " << i + 1 << ":\n";
        cout << "BMI: " << bmi << endl;
        cout << "BMI Category: " << category << endl;
    }

    // Clean up dynamically allocated arrays
    delete[] weights;
    delete[] heights;

    return 0;
}



/*#include<iostream>
using namespace std;

class Loansystem{
private:
	int id;
	int amount;
	int paidamount;
	int tax;
    int amountwithtax;
public:
	Loansystem(){
	id=0;
	amount=0;
	paidamount=0;
	tax=0;
	amountwithtax=0;
	}
void takeloan(){
	cout<<"Enter ID for taking loan : ";
	cin>>id;
	cout<<"Enter amount for loan : ";
	cin>>amount;
    cout<<"You got a loan of : "<<amount<<endl;
	}
void returnloan(){
	int id1, days,paidamount1;
	cout<<"Enter ID for returning amount : ";
	cin>>id1;
	if (id1 != id) {
    cout<< "You entered the wrong ID."<<endl;
    return;
    }
	cout<<"Enter days : ";
	cin>>days;
	cout<<"Enter the amount you want to return : ";
	cin>>paidamount1;
	paidamount += paidamount1;
	int remainingamount=amount-paidamount;
	tax=2*days*remainingamount / 100;  
    amountwithtax=remainingamount + tax;
    cout<<"Remaining amount: "<<remainingamount<<endl;
    cout<<"Tax on remaining amount: "<<tax<<endl;
    cout<<"Total remaining amount with tax: "<<amountwithtax<<endl;
    if (paidamount>=amount) {
    cout<<"You returned the full loan amount successfully."<<endl;
    } else {
    cout<<"You returned part of the loan  =  "<<paidamount<<endl;
    }
    }
};

int main() {
    Loansystem loansystem;
    int choice;
    do {
    cout<<"1.Loan"<<endl;
    cout<<"2.Return"<<endl;
    cout<<"Enter your choice: ";
    cin>>choice;
    switch (choice) {
    case 1:
    loansystem.takeloan();  
    break;
    case 2:
    loansystem.returnloan();  
    break;
    default:
    cout<<"Invalid choice"<<endl; 
    }
    } while (choice != 2);  

    return 0;
}*/

 /*#include <iostream>
using namespace std;

class Loansystem {
private:
    int id;
    int amount;
    int tax;
    int amountwithtax;
public:
    Loansystem() {
    id=0;
    amount=0;
    tax=0;
    amountwithtax=0;
    }
    void takeloan() {
    cout<<"Enter ID for taking loan: ";
    cin>>id;
    cout<<"Enter amount for loan: ";
    cin>>amount;
    cout<<"You get loan "<<amount<<endl;
    }
    void returnloan() {
    int id1, days;
    cout<<"Enter your ID for returning money: ";
    cin>>id1;
    cout<<"Enter days: ";
    cin>>days;
    tax=2*days; 
    cout << "Tax will be 2% per day = "<<tax<<endl;
    amountwithtax=tax + amount;
    cout<<"Total amount with tax = "<<amountwithtax<<endl;
    if (id1 == id) {
    cout<<"You returned money successfully"<<endl;
    }else {
    cout<<"Not returned money you entered the wrong ID."<<endl;
    }
    }
};
int main() {
    Loansystem loansystem;  
    int choice;
    do {
    cout<<"1.Loan"<<endl;
    cout<<"2.Return"<<endl;
    cin>>choice;
    switch(choice) {
    case 1:
    loansystem.takeloan(); 
    break;
    case 2:
    loansystem.returnloan();
    break;
    default:
    cout<<"Invalid choice"<< endl;
    }
    } while (choice != 2); 

    return 0;
}*/

    

 
 /*#include<iostream>
 using namespace std;
 
int main (){
 int id,amount,tax,days,id1,amountwithtax;
 int choice;
 do{
  cout<<"1.Loan "<<endl;
  cout<<"2.Return "<<endl;
  cin>>choice;

   switch(choice){
   	case 1:
   	cout<<"Enter ID for taking loan : ";
    cin>>id;
    cout<<"Enter amount for load : ";
    cin>>amount;
    cout<<"You get loan "<<amount<<endl;
	break;
	case 2:
	cout<<"Enter your ID for return money : ";
	cin>>id1;
	cout<<"Enter days :";
	cin>>days; 
	tax = 2*days;
	cout<<"Tax will be 2% per day = "<<tax<<endl;
	amountwithtax=tax+amount;
	cout<<"Total amount with tax = "<<amountwithtax<<endl;
	if(id1==id){
	cout<<"You return money sucessfully ";
	}else{
	cout<<"Not return money you  entered wrong ID";
	}
	break;
    default:
    {
    cout<<"Invalid choice";
	}
	}
   }while(choice!=2);
 }*/
