 /*Yeh program user se bijli ke istimaal kiye gaye units input karta hai, uske hisaab se
  bijli ka bill calculate karta hai, phir us bill par 5% ka tax laga kar total amount 
  (cost with tax) display karta hai.*/
 
 #include <iostream>
using namespace std;

int main() 
{
    int consumedunits;
    double cost;
    cout<<"  enter the used units = ";
    cin>>consumedunits;

    if (consumedunits <= 50) 
	{
    cost = consumedunits * 0.50;
    } 
	else if (consumedunits <= 100) 
	{
    cost = 50 * 0.50 + (consumedunits - 50) * 0.75;
    } 
	else if (consumedunits <= 150) 
	{
    cost = 50 * 0.50 + 50 * 0.75 + (consumedunits - 100) * 1.00;
    } 
	else if (consumedunits <= 250) 
	{
    cost = 50 * 0.50 + 50 * 0.75 + 50 * 1.00 + (consumedunits - 150) * 1.50;
    } 
	else 
	{
    cost = 50 * 0.50 + 50 * 0.75 + 50 * 1.00 + 100 * 1.50 + (consumedunits - 250) * 1.75;
    }

    double totalCost = cost ;
    double taxcost = totalCost * 0.05;
    double costwithtax = totalCost  + (cost * 0.05);
    cout<<" cost = " <<cost <<endl;
    cout<<" tax = "<<taxcost <<endl;
	cout<<" cost with tax = "<<costwithtax <<endl;

    return 0;
}
