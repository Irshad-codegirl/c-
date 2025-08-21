 #include <iostream>
using namespace std;

int main() 
{
   int yearsofService;
   double baseSalary;
   cout<<"years of service = ";
   cin>>yearsofService;
   cout<<"base salary = ";
   cin>>baseSalary;

   double bonusPer = 0.05; 
   if(yearsofService > 5) 
   {
    bonusPer = (yearsofService + 5) * 0.05;
   }
   	else if(yearsofService < 5)
   {
     bonusPer = 0;
   }
   double totalSalary = baseSalary + (baseSalary * bonusPer);
   cout<<"salary = "<<totalSalary <<endl;
   return 0;
}
