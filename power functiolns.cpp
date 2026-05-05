#include<iostream>
using namespace std;
void power(int,int);
int main(){
	int base,pow;
	cout<<"enter base value : "<<endl;
	cin>>base;
	cout<<"enter power value :"<<endl;
	cin>>pow;
	power(base,pow);
return 0;
}
void power(int a,int b){
	int answer=1;
	for(int i =1;i<=b;i++){
		answer*=a;
	} cout<<answer;
}
