#include<iostream>
using namespace std;
int main(){
	// weather advisory
	int temp;
	string weather;
	cout<<"enter temperature:";
	cin>>temp;
	
	cout<<"enter weather:";
	cin>>weather;
	
	if(temp >30){
		if(weather=="sunny"){
			cout<<"use sunscreen";
		} else if(temp <20){
			if(weather == "rainy")
			cout<<"take umbrella";
		} else
		cout<<"enjoy your days";
	} return 0;
}
