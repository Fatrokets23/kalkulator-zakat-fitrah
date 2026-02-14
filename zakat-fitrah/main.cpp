#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	double jumlah_jiwa ;
	double harga_beras_liter ;

	
	cout << "===zakat-fitah===" << endl ;
	cout << "Jumlah Jiwa : " ;
	cin >> jumlah_jiwa ;

	cout << "Masukan Harga beras perliter :" ;
	cin >> harga_beras_liter ;

	double total = jumlah_jiwa * 3.5 * harga_beras_liter ;

	cout << "jumlah yang harus dibayar :  " << fixed << setprecision(0) << total << endl ;

	return 0;
}
