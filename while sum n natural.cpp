#include<istream>
using namespace std;
int main(){
	int a, sum=0,i=1;
	
	cin>>a;
	while (i<=a){
		sum +=i;
		i++;
	} cout<<sum<<endl;
	return 0;
}
