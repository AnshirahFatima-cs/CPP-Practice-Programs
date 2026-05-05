#include<iostream>
using namespace std;
int main(){
	int salary,age;
	cout<<"enter salary:";
	cin>>salary;
	
	cout<<"enter age:";
	cin>>age;
	if(salary >50000){
		if(age<30){
			cout<<"eligible for small loan";
		} else
		cout<<"eligible of big loan";
	} else
	cout<<"otherwise:not eligible";
	return 0;
	
}
