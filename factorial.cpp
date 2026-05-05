#include<iostream>
using namespace std;
//factorial
int factorialN(int n){

int fact=1;
for(int i=1;i<=n;i++){
	fact*=i;
} return fact;
}
int main(){
	cout<<"factorial is : "<<factorialN(4)<<endl;
	cout<<"factorial is : "<<factorialN(5)<<endl;
 


return 0;
}

