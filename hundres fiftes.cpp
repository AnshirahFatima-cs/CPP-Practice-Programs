#include<iostream>
using namespace std;
int main(){
	//total amount in rupees
	int fiftees,tenees,hundredes;
	int totalvalue;
	cout<<"enter values of 100 rupees :";
	cin>>hundredes;
	cout<<"enter value of 50 rupees :";
	cin>>fiftees;
	cout<<"enter value of 10 rupees :";
	cin>>tenees;
	totalvalue=(hundredes*100)+(fiftees*50)+(tenees*10);
	cout<<"total amount is:"<<totalvalue<<endl;
	return 0;
}
