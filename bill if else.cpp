#include<iostream>
using namespace std;
int main(){
	int units, rate;
	float bill;
	cout<<"enter units"<<endl;
	cin>>units;
	
	if(units>=1 && units <=100){
		bill=units*10;
		
	}else if (units >300){
		bill=(100*10)+((units -100)*15);
	} else if(units>300){
		bill=(100*100)+(200*15)+((units-300)*20);
	} else{
		cout<<"invalid data";
	} cout<<"total electricity bill is:"<<bill<<endl;
	return 0;
}
