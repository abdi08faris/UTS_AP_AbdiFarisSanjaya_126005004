/*
  Nama  : Abdi Faris Sanjaya
  NIM   : 126005004
  D1    : 0
  D2    : 4
  P1    : 15000 + (4 x 500)    = Rp17000
  M     : 3 + (0 mod 3)        = 3 cup
  K     : 10% + (4 mod 3) x 5% = 15%
  C     : '#' (karena D2 genap)
*/
#include <iostream>
#include <limits>
using namespace std;

int bacaAngka() {
    int nilai;
    while (!(cin >> nilai)) {
        if (cin.eof()) return 0;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input harus angka, ulangi: ";
    }
    return nilai;
}

int main() {
    const int P1 = 17000, M = 3, K = 15;
    const char C = '#';
    int pilihan;
    int total_transaksi = 0;
    long long total_omzet = 0;

    do {
        cout << "\n===== KASIR HALIM BREW =====\n";
        cout << "1. Transaksi Baru\n";
        cout << "2. Lihat Rekap Penjualan Sementara\n";
        cout << "0. Keluar & Tutup Kasir\n";
        cout << "Pilih menu: ";
        pilihan = bacaAngka();

        if (pilihan == 1) {
            char kode;
            int harga = 0;
            cout << "\nA/1. Signature Coffee  Rp" << P1 << "\n";
            cout << "B/2. Matcha Latte      Rp" << P1 + 4000 << "\n";
            cout << "C/3. Mineral Water     Rp" << 5000 << "\n";
            cout << "Kode menu: ";
            cin >> kode;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            switch (kode) {
                case 'A': case 'a': case '1': harga = P1; break;
                case 'B': case 'b': case '2': harga = P1 + 4000; break;
                case 'C': case 'c': case '3': harga = 5000; break;
                default: cout << "Kode menu tidak valid!\n";
            }
            if (harga == 0) continue;

            int jumlah;
            do {
                cout << "Jumlah pesanan: ";
                jumlah = bacaAngka();
                if (cin.eof()) return 0;
                if (jumlah <= 0) cout << "Jumlah harus positif!\n";
            } while (jumlah <= 0);

            long long subtotal = (long long)harga * jumlah;
            long long diskon = 0;
            if (jumlah >= M) {
                diskon = subtotal * K / 100;
            } else {
                diskon = 0;
            }
            long long total_bayar = subtotal - diskon;
            total_omzet += total_bayar;
            total_transaksi++;

            cout << "Subtotal    : Rp" << subtotal << "\n";
            cout << "Diskon      : Rp" << diskon << "\n";
            cout << "Total bayar : Rp" << total_bayar << "\n";

            if (jumlah >= M) {
                int N = (jumlah > 7) ? 7 : jumlah;
                cout << "\n--- KUPON PROMO ---\n";
                for (int i = 1; i <= N; i++) {
                    for (int j = 1; j <= i; j++) {
                        cout << C << " ";
                    }
                    cout << "\n";
                }
            }
        } else if (pilihan == 2) {
            cout << "\n--- REKAP PENJUALAN ---\n";
            cout << "Jumlah transaksi : " << total_transaksi << "\n";
            cout << "Total omzet      : Rp" << total_omzet << "\n";
        } else if (pilihan != 0) {
            cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 0 && !cin.eof());

    cout << "Kasir ditutup. Terima kasih!\n";
    return 0;
}