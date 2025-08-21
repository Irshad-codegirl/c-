#include <iostream>
using namespace std;

class Loansystem {
private:
    int id;             
    int amount;           
    int paidamount;      
    int tax;            
    int amountwithtax;  
public:
    Loansystem() {
    id=0;
    amount=0;
    paidamount=0;
    tax=0;
    amountwithtax=0;
    }
    void takeloan() {
    cout<<"Enter ID for taking loan: ";
    cin>>id;  
    cout<<"Enter amount for loan: ";
    cin>>amount;  
    cout<<"You got a loan of "<<amount<<endl;
    }
    void returnloan() {
    int id1, days, paidamount1;
    cout<<"Enter your ID for returning money: ";
    cin>>id1;  
    if (id1 != id) {
    cout<< "You entered the wrong ID."<<endl;
    }else{
    cout<<"Enter following details"<<endl;	
	}
    cout<<"Enter days: ";
    cin>>days;  
    cout<<"Enter the amount you want to return: ";
    cin>>paidamount1; 
    paidamount += paidamount1;  
    int remainingamount = amount - paidamount;  
    tax=2*days*remainingamount / 100;  
    amountwithtax=remainingamount + tax;
    cout<<"Remaining amount: "<<remainingamount<<endl;
    cout<<"Tax on remaining amount: "<<tax<<endl;
    cout<<"Total remaining amount with tax: "<<amountwithtax<<endl;
    if(paidamount==amount) {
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
}

 
 

