#include<iostream>
using namespace std;
int printHello(){
	cout<<"hello\n";
	return 3;
}
int main(){
//return 3
int val=printHello();
cout<<"value is : "<<val<<endl;

//another way to cout
cout<<printHello()<<endl;


return 0;
}

