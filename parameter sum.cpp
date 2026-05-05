#include<iostream>
using namespace std;
//sum of 2 numbers
//parameters
int sum(int a, int b){
	int s= a+b;
	return s;
}
//min of 2
int minOfTwo(int a,int b){
	if(a<b){return a;}else{return b;}
}
int main(){
cout<<"sum of 2 numbers is : "<<sum(10,5)<<endl;
cout<<"min of 2 numbers is : "<<minOfTwo(5,3)<<endl;


return 0;
}

