#include<iostream>
using namespace std;

class A{
	int n;
	public:
	void input(){
	cout<<"enter value : ";
	cin>>n;
	}
	void show(){
	cout<<n<<endl;
	}
};
class B :virtual public A{
};
class C :virtual public A{
};
class D : public C,public D{
};
int main (){
	A ob;B ob1;C ob2;D ob3;
	/*ob.input();
	ob.show();
	ob1.input();
	ob1.show();
	ob2.input();
	ob2.show();*/
	
	ob3.input();
	ob3.show();
}
/*#include<iostream>
using namespace std;           //hirarical inheritance

class base{
	protected:
	int a,b;
	public:
	void input(){
	cout<<" value of base1 class"<<endl;
	cout<<"Enter 1st number : ";
	cin>>a;
	cout<<"Enter 2nd number : ";
	cin>>b;
	}
//	void show(){
//	c=a+b;
//	cout<<"sum = "<<c<<endl;
//	}
};
class derive1:public base{
	private:
	int n1;
	public:
	void input1(){
	cout<<" value for derive 1 class"<<endl;
	cout<<"Enter 1st number : ";
	cin>>n1;
	}
	void show1(){
	cout<<"n1 = "<<n1<<endl<<"sum = "<<a+b<<endl;
	}	
};
class derive2:public base{
 	private:
	int n2;
	public:
	void input2(){
	cout<<" value for derive 1 class"<<endl;
	cout<<"Enter 1st number : ";
	cin>>n2;
	}
	void show2(){
	cout<<"n2 = "<<n2<<endl<<"sum = "<<a+b<<endl;
	}	
};
int main(){
	derive1 ob1;
	derive2 ob2;
	
	ob1.input();
	ob1.input1();
	ob1.show1();
	
	ob2.input();
	ob2.input2();
	ob2.show2();
	return 0;
	
}*/


/*#include<iostream>
using namespace std;

class base1{
	private:
	int a,b,c;
	public:
	void input(){
	cout<<" value of base1 class"<<endl;
	cout<<"Enter 1st number : ";
	cin>>a;
	cout<<"Enter 2nd number : ";
	cin>>b;
	
	}
	void show(){
	c=a+b;
	cout<<"sum = "<<c<<endl;
	}
};
class base2{
   	private:
	int a,b,c;
	public:
	void input1(){
	cout<<" value of base2 class  "<<endl;
	cout<<"Enter 1st number : ";
	cin>>a;
	cout<<"Enter 2nd number : ";
	cin>>b;
	}
	void show1(){
	c=a-b;
	cout<<"subtraction = "<<c<<endl;
	}	
};
class derive: public base1,public base2{
	private:
	int a,b,c;
	public:
	void input2(){
	cout<<" value of derive class "<<endl;
	cout<<"Enter 1st number : ";
	cin>>a;
	cout<<"Enter 2nd number : ";
	cin>>b;
	}
	void show2(){
	c=a*b;
	cout<<"multiplycation = "<<c<<endl;
	}	
};
int main(){
	derive ob2;
	ob2.input2();
	ob2.show2();
	
	ob2.input();
	ob2.show();
	
	ob2.input1();
	ob2.show1();
	
	return 0;
}*/

/* #include<iostream>
 using namespace std;
 
 class Father{
 	protected:
 	string surname ="Ali";
 };
 class Son1:Father{
 	string name="Ahmad";
 	public:
 	void show(){
 	cout<<name<<"  "<<surname<<endl;
	 }
 };
  class Son2:Father{
 	string name="saad";
 	public:
 	void disp(){
 	cout<<name<<"  "<<surname<<endl;
	 }
 };
 int main(){
 	Son1 s1;
 	s1.show();
	Son2 s2;
 	s2.disp(); 
 	return 0;
	  }*/
