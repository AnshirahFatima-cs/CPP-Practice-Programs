#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"enter marks";
    cin>>marks;
    if(marks>80){
    	cout<<"grade a:";
	} else if(marks>60){
		cout<<"garde b:";
	} else if(marks>40){
		cout<<"grade c:";
	} else{
		cout<<"grade f:";
	} return 0;
}
