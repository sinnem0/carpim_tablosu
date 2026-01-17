#include <iostream>
using namespace std;
int main(){
	setlocale(LC_ALL,"Turkish");
	int i,s;
	for(s=1;s<11;s++){
		for(i=1;i<=10;i++){
		cout<<s<<"x"<<i<<"="<<i*s<<endl;
	}
	cout<<"-------------------------------"<<endl;
	}
	
	
	
	
	
	return 0;
}
