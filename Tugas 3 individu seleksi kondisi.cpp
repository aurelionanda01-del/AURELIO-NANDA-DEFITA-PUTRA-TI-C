#include <iostream>
using namespace std;

int main() {
	cout << "daftar bilangan prima antara 1 sampai 50: " << endl;

	int jumlahprima = 0;   // menghitung berapa banyak bilangan prima
	int totalnilai = 0;   // menghitung jumlah semua bilangan prima

	for (int i = 2; i <= 50; i++) {
		bool prima = true;

		// Cek apakah i bilangan prima
		for (int j = 2; j <= i / 2; j++) {
			if (i % j == 0) {
				prima = false;
				break;
			}
		}

		if (prima) {
			cout << i << " ";
			jumlahprima++;  // tambahkan 1 ke jumlah bilangan prima
			totalnilai += i; // tambahkan nilai bilangan prima le total
		}
	}

	// baris kosong untuk rapi
	cout << endl <<endl;

	// tampilan hasil perhitungan
	cout << "jumlah bilangan prima yang ditemukan: " << jumlahprima << endl;
	cout << "total penjualan semua bilangan prima: " << totalnilai << endl;

	return 0;
}