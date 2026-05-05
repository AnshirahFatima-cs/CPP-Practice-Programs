#include<iostream>
using namespace std;
void display(int);
void display(string);
int main(){
	display(2);
	display("anshirah");
return 0;}
void display(int a){
	cout<<"print int value : "<<a<<endl;
}
void display (string str){
	cout<<"print string value : "<<str<<endl;
}
