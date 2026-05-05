#include<iostream>
using namespace std;
int main(){
	int units;
	float totalbill;
	cin>>units;
	if(units<=100){
		totalbill=units*10;
	} else if(units<=300){
		totalbill=(100*10)+((units-100)*15);
	} else{
		totalbill=(100*10)+(200*15)+((units-300)*20);
	} cout<<"units consumed"<<units<<endl;
	cout<<"total bill"<<totalbill<<endl;
}
