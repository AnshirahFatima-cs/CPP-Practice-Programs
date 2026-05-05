#include<iostream>
using namespace std;
int main(){
	int marks;
	cout<<"enter your marks";
	cin>>marks;
	if(marks >=40){
		if(marks >=90){
			cout<<"grade A+";
		} else if(marks >= 75){
			cout<<"grade A";
		} else if(marks >= 60){
			cout<<"grade B";
		} else
		cout<<"grade Fail";
		
	} else 
	cout<<"invalid marks";
}
