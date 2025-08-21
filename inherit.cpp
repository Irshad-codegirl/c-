#include<iostream>
using namespace std;

class Student {
private:
    int studentID;
    string name;
    char grade;
public:
    void setDetails(int id, string n, char g) {
	studentID = id;
	name = n;
	grade = g; }
    void getDetails() {
    cout << "Student ID: " << studentID <<endl
	<< "Name: " << name <<endl
	<< "Grade: " << grade << endl;
    }
};

int main() {
    Student s1;
    s1.setDetails(101, "John Doe", 'A');
    s1.getDetails();
    return 0;
}

/*#include<iostream>    //polymorphism with function overloading 
using namespace std;

class print{
	public:
	void show (int i){
	cout<<"integer :"<<i<<endl;
	}
	void show (double d){
	cout<<"Double :"<<d<<endl;
	}
};
int main (){
	print p;
	p.show(5);
	p.show(5.5);
	return 0;
}*/


/*#include<iostream>  //composition
using namespace std;

class Room{
	public:
	int length;
	int width;
    Room (int l,int w){
    length=l;
    width=w;
	}
int area (){
	return length*width;
}
};
class House{
	public:
	Room bedRoom;
	Room Kitchen;
	House (Room b,Room k):bedRoom (b),Kitchen (k){
		
	}
void displayinfo(){
	cout<<"Bedroom Area "<<bedRoom.area()<<"  sq unit "<<endl;
	cout<<"Kitchen Area "<<Kitchen.area()<<"  sq unit "<<endl;
}
};
int main (){
    Room mybedRoom(12,10); 	
    Room myKitchen(8,6); 
	House myHouse(mybedRoom,myKitchen);
	myHouse.displayinfo();
	return 0;	
}*/

/*#include<iostream>  //hybrid inheritance 
using namespace std;

 class Animal{
  public:
    void eat(){
    cout<<"Eating "<<endl;
	}
 };
 class Mammal:public Animal{
  public:
    void walk(){
    cout<<"walking "<<endl;
	}
 };
 class Bird {
 	public:
 	void fly (){
 	cout<<"Flying "<<endl;
	 }
 };
 class Bat:public Mammal, public Bird{
 	
 };
   int main(){
   Bat myBat;
   myBat.eat();
   myBat.walk();
   myBat.fly();
    return 0;
 }*/


/*#include<iostream>   //hairarical inheritance
using namespace std;

class Animal{           
    public:
    void eat(){
    cout<<"Eatinng "<<endl;
	}
};
class Dog: public Animal{
	public:
	void bark(){
	cout<<"Barking "<<endl;
	}
};
class Cat: public Animal{
    public:
	void meow(){
	cout<<"meowing "<<endl;	
   
}
   };

   int main(){
  Dog myDog;
  Cat myCat;
  	myDog.eat();
    myDog.bark();
    myCat.eat();
    myCat.meow();
    return 0;
 }*/
 

/* #include<iostream>       //multilevel inheritance
 using namespace std;
 
 class Animal{
  public:
    void eat(){
    cout<<"Eating "<<endl;
	}
 };
 class Mammal:public Animal{
  public:
    void walk(){
    cout<<"walking "<<endl;
	}
 };
 class Dog : public Mammal{
    public:
    void bark(){
    cout<<"Barking "<<endl;
	}
 };
 int main(){
  Dog myDog;
  	myDog.eat();
    myDog.bark();
    myDog.walk();
    return 0;
 }*/
 
 
 /*#include<iostream>           //multiple inheritance 
 using namespace std;
 
 class Animal{
    public:
    void eat(){
    cout<<"Eating "<<endl;
	}
 };
 class Bird {
 	public:
 	void fly (){
 	cout<<"Flying "<<endl;
	 }
 };
 class Bat:public Animal, public Bird{
 	
 };
 int main (){
 	Bat myBat;
 	myBat.eat();
 	myBat.fly();
 	return 0;
 }*/
 
 
 /*#include<iostream>            //single inheritance
using namespace std;
                   
class Animal{           
    public:
    void eat(){
    cout<<"Eatinng "<<endl;
	}
};
class Dog: public Animal{
	public:
	void bark(){
	cout<<"Barking "<<endl;
	}
};
int main (){
	Dog myDog;
	myDog.eat();
	myDog.bark();
	return 0;
}*/

 /*#include <iostream>
using namespace std;

class animal {
public:
    void eat() {
        cout << "animal is eating" << endl;
    }
    void sleep() {
        cout << "animal is sleeping" << endl;
    }
};

class dog : public animal {
public: // Bark method ko public banana zaroori hai
    void bark() {
        cout << "the dog is barking" << endl;
    }
};

int main() {
    dog mydog;
    mydog.eat();
    mydog.sleep();
    mydog.bark();
    return 0;
}*/


/*#include <iostream>
  using namespace std;
  class Animal {
   public:
    void eat() {
    cout << "The animal eats food." << endl;
    }
    };
   class Carnivore : public Animal {
   public:
    void characteristic() {
    cout << "The carnivore hunts for food." << endl;
    }
   };
   class Herbivore : public Animal {
   public:
    void characteristic() {
    cout << "The herbivore eats plants." << endl;
    }
  };
   class Omnivore : public Animal {
   public:
    void characteristic() {
    cout << "The omnivore eats both plants and animals." << endl;
    }
  };
  class Lion : public Carnivore {};
  class Deer : public Herbivore {};
  class Bear : public Omnivore {};

   int main() {
    Lion lion;
    Deer deer;
    Bear bear;
    lion.eat();
    lion.characteristic();
    deer.eat();
    deer.characteristic();
    bear.eat();
    bear.characteristic();

    return 0;
}*/

