#include <iostream>
#include <fstream>
using namespace std;

int bacaData(int arr[], int  maxSize) {
	ifstream file ("coba_input.txt");
	int count = 0;
	if(!file.is_open()){
		cout<<"File gagal dibuka!"<<endl;
		return 0;	
	}
	while (file>>arr[count] && count < maxSize){
		count ++;
	}
	file.close();
	    return count;		
}


 int maksimumRekursif(int arr[], int n) {
 	if (n == 1) return arr[0];
 	int cariNilaiMax = maksimumRekursif(arr, n - 1);
	 return (arr[n - 1] > cariNilaiMax) ? arr[n - 1] : cariNilaiMax;
 }
 
 int main() {
 	const int MAX_SIZE = 100;
 	int arr[MAX_SIZE];
 	int n = bacaData(arr, MAX_SIZE);
 	
	cout << "Nilai maksimum dalam array: " << maksimumRekursif(arr, n) << endl;
	return 0;
 }

 	
 


