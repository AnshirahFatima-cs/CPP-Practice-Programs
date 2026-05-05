#include<iostream>
using namespace std;
int main(){
	int a,b,c;
	a=10;
	b=20;
	cout<<"sum of a+b is"<<a+b<<endl;
	c= ++a+b;
	cout<<c<<endl;
	c=a+++b;
	cout<<c<<endl;
	c=a+b++;
	cout<<c<<endl;
	return 0;
}
