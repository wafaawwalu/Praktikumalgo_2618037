#include <iostream>
#include <string>
using namespace std;

const int tarifCuciBiasa = 5000;
const int tarifCuciSetrika = 7000;

int pilihan;
string nama, noHp;

void Garis() {
    for (int i = 0; i < 30; i++) {
        cout << "=";
    }
    cout << endl;
}

void dataPelanggan() {
    cout << "Masukan Nama Pelanggan : ";
    getline(cin, nama);
    cout << "Masukan No. HP : ";
    getline(cin, noHp);
    cout << "Selamat datang, " << nama << "!" << endl;
}

void tampilkanTarif() {
    cout << "Tarif Laundry per Kg:" << endl;
    cout << "Cuci + Setrika: Rp " << tarifCuciSetrika << "/kg" << endl;
    cout << "Cuci Biasa: Rp " << tarifCuciBiasa << "/kg" << endl;
}

double hitungCuciSetrika(double berat) {
    double biaya = berat * tarifCuciSetrika;
    return biaya;
}

double hitungCuciBiasa(double berat) {
    double biaya = berat * tarifCuciBiasa;
    return biaya;
}

int main() {
    double berat, biaya;

    dataPelanggan();
    Garis();

    cout << "\nPilih Jenis Layanan :" << endl;
    cout << "1. Cuci + Setrika" << endl;
    cout << "2. Cuci Biasa" << endl;
    cout << "Pilihanmu = ";
    cin >> pilihan;
    Garis();

    if (pilihan == 1) {
        cout << "Pilihanmu adalah Cuci + Setrika" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;
        biaya = hitungCuciSetrika(berat);
        cout << "Biaya Laundry = Rp " << static_cast<long>(biaya) << endl;
        cout << "Detail: " << berat << " kg x Rp " << tarifCuciSetrika << endl;
    } else if (pilihan == 2) {
        cout << "Pilihanmu adalah Cuci Biasa" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;
        biaya = hitungCuciBiasa(berat);
        cout << "Biaya Laundry = Rp " << static_cast<long>(biaya) << endl;
        cout << "Detail: " << berat << " kg x Rp " << tarifCuciBiasa << endl;
    } else {
        cout << "Pilihan tidak ada!" << endl;
    }
    Garis();

    cout << endl;
    tampilkanTarif();

    return 0;
}
