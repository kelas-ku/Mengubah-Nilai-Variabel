#include <iostream>
using namespace std;

int main() {
  
  // Mengubah nilai variabel dengan operator aritmatika
  // Artinya isi lama dihitung dulu, lalu hasilnya disimpan lagi ke variabel yang sama

  // Ditambah: nilai lama ditambah angka baru
  // Contoh arti: umur = umur + 1, umur bertambah 1
  // Cara singkatnya: umur += 1

  // Dikurang: nilai lama dikurang angka baru
  // Contoh arti: uang = uang - 5000, uang berkurang 5000
  // Cara singkatnya: uang -= 5000

  // Dikali: nilai lama dikali angka baru
  // Contoh arti: harga = harga * 2, harga menjadi 2 kali lipat
  // Cara singkatnya: harga *= 2

  // Dibagi: nilai lama dibagi angka baru
  // Contoh arti: kue = kue / 2, kue menjadi setengah
  // Cara singkatnya: kue /= 2

  // Sisa bagi: mengambil sisa hasil pembagian
  // Contoh arti: sisa = sisa % 3
  // Cara singkatnya: sisa %= 3

  // Pangkat: di C++ tidak ada operator **
  // Pangkat memakai fungsi pow, contoh arti: angka = pow(angka, 2)

  // LATIHAN
  /* Buatlah variabel dengan pengubah nilai variabel
  (+,-,*,/,%,**) dengan masing-masing kedua caranya
  */
  
  // Mengubah nilai variabel menggunakan increment
  int umur = 21; // nilai awal
  umur += 1; // nilai increment

  // Mengubah nilai variabel menggunakan decrement
  int tahun = 2027; // nilai awal
  tahun -= 1; // nilai decrement

  // Pemanggilan
  cout << "Nilai variabel umur menjadi: " << umur << endl;
  cout << "Nilai variabel tahun menjadi: " << tahun << endl;
  
  return 0;
}