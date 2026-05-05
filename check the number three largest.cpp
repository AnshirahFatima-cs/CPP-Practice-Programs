#include<iostream>
using namespace std;
int main(){
	int a,b,c;
	cout<<"enter three numbers is:"<<endl;
	cin>>a,b,c;
	if(a>=b && a>=c){
		cout<<"largest numbers is:"<<a<<endl;
	} else if (b>=a && b>=c) {
		cout<<"largest number is:"<<b<<endl;
	} else
	cout<<"largest number is:"<<c<<endl;
	return 0;
}
