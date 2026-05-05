#include<iostream>
using namespace std;
int main(){
	//write a program to find out largest of three numbers
	int a,b,c;
	cin>>a>>b>>c;
	if(a>b && a>c){
		cout<<a;
	} else if(b>c){
		cout<<b;
	} else
	cout<<c;
	return 0;
}
