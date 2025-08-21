#include <iostream>
#include <string>

  using namespace std;

  struct family {
	string name;
	int home_owned;
	int members;
	int income;
	int criminal_record;
	int profile_scores = 0;
    };
    int main(){
	int length = 5;
	family families[length];
	int score = 0;
	string family_name;
	for(int i=0; i<length; i++) {
	cout<<"Enter Family Name: ";
	cin >> families[i].name;
	cout<<"You Own the home (1 for yes, 0 for no): ";
	cin >> families[i].home_owned;
	if(families[i].home_owned){
	families[i].profile_scores += 20;
	}else{
	families[i].profile_scores += 10;
	}
	cout<<"Enter Family members: ";
	cin >> families[i].members;
	if(families[i].members<6){
	families[i].profile_scores += 10;
	}
	cout<<"Your Income: ";
	cin >> families[i].income;  
	if(families[i].income>100000){
	families[i].profile_scores += 20;
	}else if(families[i].income>50000){
	families[i].profile_scores += 10;
	}	
	cout<<"You have any criminal record (1 for yes, 0 for no): ";
	cin >> families[i].criminal_record;
	if (!families[i].criminal_record && families[i].profile_scores>score){
	score = families[i].profile_scores;
	family_name = families[i].name;
	}
	cout<<endl<<endl;
	}
	cout << family_name;
   }
	
