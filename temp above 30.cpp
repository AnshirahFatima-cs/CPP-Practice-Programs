#include<iostream>
using namespace std;
int main(){
	//check temp above 30=hot otherwise normal
	int temp;
	cout<<"enter temperature:";
	cin>>temp;
	if(temp>=30){
		cout<<"it is hot"<<endl;
	} else 
	cout<<"it is normal"<<endl;
	return 0;
}
