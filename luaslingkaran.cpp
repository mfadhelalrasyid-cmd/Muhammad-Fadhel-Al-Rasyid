#include <iostream>

using namespace std;

int main() {
    // Menggunakan double untuk input agar presisi, 
    // tapi luas menggunakan int untuk hasil bulat.
    double jari_jari;
    int luas_bulat;
    const double PI = 3.14159;

    cout << "=== Program Hitung Luas Lingkaran (Bulat) ===" << endl;
    
    cout << "Masukkan panjang jari-jari: ";
    cin >> jari_jari;

    // Perhitungan menggunakan operator aritmetika perkalian (*)
    // Hasil desimal akan otomatis dikonversi ke angka bulat saat disimpan ke luas_bulat
    luas_bulat = PI * jari_jari * jari_jari;

    cout << "Luas lingkaran (pembulatan ke bawah) adalah: " << luas_bulat << endl;
    cout << "=============================================" << endl;

    return 0;
}