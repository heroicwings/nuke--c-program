#include <iostream>
#include <string>
using namespace std;
int main(){
	int choice;
	string password;
	string name;
	cout<<"Enter your name:- "<<endl;
	cin>>name;
	if ( name == "krishna" ){
	cout<<"Enter the password"<<endl;
	cin>>password;
	if ( password == "090408"){
		cout<<"Hello  " << name <<endl;
	}
			else {
			cout<<"wrong password"<<endl;
	}
}
	else {
	cout<<"wrong name"<<endl;
}
cout<<"Enter a number between 1-5"<<endl;
cin>>choice;

switch (choice){
	case 1:
	cout<<("You are the best! :) \n");
	break;
	
	case 2:
	cout<<("You are worst! :( \n");
	break;
	
	case 3:
	cout<<("Good Morning \n");
	break;
	
	case 4:
	cout<<("Good Afternoon \n");
	break;
	
	case 5:
	cout<<("Good Night \n"); 
    break;
return 0;

}
}
