#include<iostream>
using namespace std;
int main(){
int n, fact;
cout<<"enter number for factorial:";
cin>>n;
fact=1;
while(n>=1){
	fact=fact*n;
	n--;
} cout<<"factorial is:"<<fact;
return 0;
}

