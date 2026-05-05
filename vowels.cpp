#include<iostream>
using namespace std;
int main(){
	char ch;
	cout<<"value of character";
	cin >>ch;
	if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
		cout<<"vowels"<<endl;	
	} else{
		cout<<"consonant"<<endl;
	} return 0;
}
