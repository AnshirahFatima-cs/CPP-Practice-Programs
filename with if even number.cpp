#include<iostream>
using namespace std;
int main(){
	int num;
	cout<<"enter a number";
	cin>>num;
	
	//using ternary operator instead of if else condition
	cout<<(num%2==0 ? "even" : "odd");
	return 0;
}
