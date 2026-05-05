#include<iostream>
using namespace std;
//void even(int a,int b){
//	cout<<"value of a is : "<<a<<endl;
//	cout<<"value of b is : "<<b<<endl;
//	if(a%2==0){
//		cout<<"even number"<<endl;
//	}else{
//		cout<<"odd number"<<endl;
//	}
//}
//int main(){
//	even(4,5);
void even(int num){
	if(num%2==0){
		cout<<"even"<<endl;
	} else{
		cout<<"odd"<<endl;
	}
}
int main(){
	int num;
	cout<<"value of num is : "<<endl;
	cin>>num;
	even(num);
	return 0;
} 






