#include<iostream>
using namespace std;
int main(){
	//string and operations
	//string is the sequence of characters used to represent text such as
	// names,sentences,password etc
	
	//c-style----> character arrays
	//arrays of character terminated by null character \0
	
//	char name="anshirah";
//	cin>>name;
	
	//fixed in size
	//ends with \0
	//requirement function from <cstring>
	
	
	//string class in c++
	//c++ provides build in string class that makes string handling easier saf
//	string name="anshirah";
//	cout<<name;
	
	//advantages
	//dynamics in size
	//built-in functions
	//no need for null character handling 
	
//	string name="anshirah";
	//.length is built-in function of  
//	cout<<name.length();
//cout<<name[2];
//	int count=0;
//	for(int i=0; name[i] !='\0'; i++){
//		count++;
//	} cout<<"length is : "<<count;
//string fname="anshirah";
//string lname="fatima";
////concatenation
//string fullName= fname+" " + lname;
//cout<<fullName;

//comprasion
//string a="anshirah";
//string b="Anshirah";
//if(a==b){
//	cout<<"equal"<<endl;
//} else{cout<<"not equal";
//}
//	string name="anshirah";
//	
//	for(int i=0;i<4;i++){
//		cout<<name[i];
//	}

//substr function
string name="anshirah";
//cout<<name.substr(0,4);
//to add smthg in name
cout<<name.append("haya");
cout<<endl;

cout<<name.find("haya");
//this will tell the index in which haya is stored

	
	



return 0;
}

