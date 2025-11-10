#include <iostream>
using namespace std;

int pangkatRekursif(int x, int y){
	if(y == 0){
		return 1;
	}else {
		return x*pangkatRekursif(x, y-1);
	}
}

int main () {
	int x;
	int y;
	cout<<"Masukkan bilangan basis: ";
	cin>>x;
	cout<<"Masukkan bilangan eksponen: ";
	cin>>y;
	
	cout<<x<<"^"<<y<<" = "<<pangkatRekursif(x,y)<<endl;
	return 0;
}

