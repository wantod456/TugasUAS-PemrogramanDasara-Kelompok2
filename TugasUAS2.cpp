#include <iostream>
#include <string>
using namespace std;

//menghitung pendapatan loket parkir
int main() {
    // Variable untuk inputan
	int motor, mobil;

    // variable untuk total pendapatan
	double totalPendapatanParkir, jamMasuk, jamKeluar;

	//masukkan data inputan
	cout << "Masukkan jumlah motor : ";
	cin >> motor;
	cout << "Masukkan jumlah mobil : ";
	cin >> mobil;
	cout << "Input jam masuk(format 24 jam) : ";
	cin >> jamMasuk;
	cout << "Input jam keluar (format 24 jam): ";
	cin >> jamKeluar;

	// Cek input
    // percabangan untuk mengeckek inputan jam masuk dan jam keluar
	if (jamMasuk < 0 || jamMasuk > 23 || jamKeluar < 0 || jamKeluar > 23) {
		cout << "Jam masuk atau keluar tidak valid!\n";
		return 1;
	}
    // ini dibuat untuk mengechek apakah inputan jam antar 0 - 23 saja


	// Hitung lamanya parkir
    // variable untuk jam parkir
	int jamParkir;

    // percabangan untuk menghitung jam parkir
	if (jamKeluar >= jamMasuk) {
		jamParkir = jamKeluar - jamMasuk;
        
	} else {
		jamParkir = (24 - jamMasuk) + jamKeluar;
	}
	if(jamParkir == 0){
		jamParkir = 1;
	}
	
	// Hitung total pendapatan
	int totalPendapatan = (motor * 2000 * jamParkir) + (mobil * 5000 * jamParkir);

    // tampilkan hasil akhir
	cout << "Total pendapatan parkir: Rp " << totalPendapatan << " (" << jamParkir << " jam)\n";
	return 0;
}