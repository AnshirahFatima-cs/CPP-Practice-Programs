#include<iostream>
using namespace std;
int main(){
	//modification
	int scores[5]={85,90,78,92,88};
	cout<<"before modification: "<<scores[2]<<endl;
	scores[2]=74;
	cout<<endl;
	
	cout<<"after modification:"<<scores[2]<<endl;
//scores[4]=99;
//cout<<endl;
//
//cout<<"after modification : "<<scores[4]<<endl;
////print double of index 4
scores[4]=scores[4]+scores[4];
//scores[4]*2;
cout<<endl;

cout<<"double is: "<<scores[4]<<endl;
////swap values 1 to 3
////backup
int backup=scores[1];
//
scores[1]=scores[3];
scores[3]=backup;
cout<<scores[3];
cout<<scores[1];

	



return 0;
}

