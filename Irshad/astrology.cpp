 #include<iostream>
 #include <cstdlib> 
#include <ctime>
 using namespace std;
 
 int main (){
 	string name;
 	int dateofbirth;
 	cout<<"enter name :";
 	cin>>name;
    cout<<"enter date of birth :";
	cin>>dateofbirth;
	string pastpredictions[] = {"Aap ne ek bohat ahem faisla kiya jo ab bhi asar rakhta hai.", "Pichlay waqt mein aap ne ek important decision miss kiya.","ap kisi ko like krti thi "};
	string presentpredictions[] = {"Aapke samne naye mauke hain, bas ek aur koshish ki zaroorat hai.", "Abhi aap kuch confusion mein hain, lekin jaldi raah dikhayi degi.","wo ap sy aj kal sai ni ha "};
    string futurepredictions[] = {"Aapka aane wala waqt bohot exciting hoga!", "Agay ka safar challenges se bhara hoga, par aap sambhal jayenge.","future ma wo ap k pechy pechy kuty ki tra ho ga "};
    srand(time(0));
    int pastindex=rand() % 3;
    int presentindex=rand () % 3;
    int futureindex=rand()% 3;
    
    cout<<"Hello "<<name<<endl;
    cout<<"Past : "<<pastpredictions[pastindex]<<endl;
    cout<<"Present : "<<presentpredictions[presentindex]<<endl;
    cout<<"Future : "<<futurepredictions[futureindex]<<endl;
   
 	return 0;
 }
