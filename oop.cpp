#include <iostream>
#include <string>
using namespace std;

class Notebook {
private:
    int bookid;
    string bookname;
    float bookprice;

public:
    Notebook(int id, string name, float price) {
        bookid = id;
        bookname = name;
        bookprice = price;
    }

    int getbookid() const {
    return bookid;
    }
    string getbookname() const {
    return bookname;
    }
    float getbookprice() const {
    return bookprice;
    }
    void display() const {
    cout << "Book ID: " << bookid << endl;
    cout << "Book Name: " << bookname << endl;
    cout << "Book Price: " << bookprice << endl;
    }
};

int main() {
    int id1, id2;
    string name1, name2;
    float price1, price2;

    cout << "Enter details for first book:" << endl;
    cout << "Enter Book ID: ";
    cin >> id1;
    cout << "Enter Book Name: ";
    cin >> name1; 
    cout << "Enter Book Price: ";
    cin >> price1;
    cout << "Enter details for second book:" << endl;
    cout << "Enter Book ID: ";
    cin >> id2;
    cout << "Enter Book Name: ";
    cin >> name2; 
    cout << "Enter Book Price: ";
    cin >> price2;
    Notebook book1(id1, name1, price1);
    Notebook book2(id2, name2, price2);
    float total_price = book1.getbookprice() + book2.getbookprice();
    int total_price_int = (int)total_price;
    cout << "\nTotal Price: " << total_price << endl<<endl;
    if (total_price_int % 2 == 0) {
    cout << "Total price is even. Displaying details of the first book:" << endl;
    book1.display();
    } else {
    cout << "Total price is odd. Displaying details of the second book:" << endl;
    book2.display();
    }

    return 0;
}




/* #include<iostream>
 using namespace std;
 
 class employee{
 	private:
 	int a,b,c;
 	public:
 	int d,e;
 	void setdata(int a1,int b2,int c1);
 	void getdata(){
 	cout<<"The value of a is : "<<a<<endl;
 	cout<<"The value of b is : "<<b<<endl;
 	cout<<"The value of c is : "<<c<<endl;
 	cout<<"The value of d is : "<<d<<endl;
 	cout<<"The value of e is : "<<e<<endl;
	 }
 };
 void employee::setdata(int a1,int b1,int c1){
    a=a1;
    b=b1;
    c=c1;
 }
 int main (){
 	employee rubab;
 	//rubab a =34 as private
 	rubab.d=34;
 	rubab.e=40;
 	rubab.setdata(1,2,3);
 	rubab.getdata();
 	return 0;
 }*/
