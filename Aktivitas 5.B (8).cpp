#include <iostream>
using namespace std;

void contohRekursifBeresiko(int n){
	cout<<"Nilai n: "<<n<<endl;
	if(n == 0){
		cout<<"Selesai"<<endl;
	}else {
		contohRekursifBeresiko(n-2);
	}
}


int main() {
	int n = 10;
	cout<<"Mulai rekursi: "<<endl;
	contohRekursifBeresiko(n);
	
	return 0;
}

