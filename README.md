# 📘 Mengubah Nilai Variabel

### Memahami Assignment dan Operator Aritmatika dalam C++, JavaScript, dan Python

![Programming Preview](assets/preview.png)

```{=html}
<p align="center">
```
`<img src="https://img.shields.io/badge/Topic-Algoritma%20Dasar-blue?style=for-the-badge" />`{=html}
`<img src="https://img.shields.io/badge/C%2B%2B-Learning-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" />`{=html}
`<img src="https://img.shields.io/badge/JavaScript-Learning-F7DF1E?style=for-the-badge&logo=javascript&logoColor=black" />`{=html}
`<img src="https://img.shields.io/badge/Python-Learning-3776AB?style=for-the-badge&logo=python&logoColor=white" />`{=html}
```{=html}
</p>
```
```{=html}
<p align="center">
```
Repository pembelajaran algoritma dasar untuk memahami cara mengubah
nilai variabel menggunakan tiga bahasa pemrograman.
```{=html}
</p>
```

------------------------------------------------------------------------

## 👋 Tentang Repository

Repository ini berisi contoh program sederhana mengenai **cara mengubah
nilai variabel (assignment)** menggunakan bahasa pemrograman C++,
JavaScript, dan Python.

Materi ini merupakan bagian dari pembelajaran dasar algoritma dan
pemrograman yang dirancang agar mudah dipahami oleh pemula.

Melalui contoh program ini, kita akan mempelajari bagaimana sebuah
variabel dapat diberikan nilai baru, ditambah, dikurangi, dikalikan,
dibagi, hingga dihitung sisa dan pangkatnya.

## 🎯 Tujuan Pembelajaran

Setelah mempelajari repository ini, pembaca diharapkan mampu:

-   Memahami pengertian variabel dan assignment.
-   Mengetahui cara mengubah nilai variabel.
-   Memahami operator aritmatika.
-   Mengenal operator penugasan gabungan (*compound assignment*).
-   Memahami increment dan decrement.
-   Membandingkan penerapan konsep yang sama dalam C++, JavaScript, dan
    Python.
-   Menjalankan program sederhana secara mandiri.

## 📚 Materi yang Dipelajari

### 1. Assignment (Penugasan)

Assignment merupakan proses memberikan atau mengganti nilai suatu
variabel.

Contoh menggunakan Python:

``` python
a = 10
a = 5

print(a)
```

Hasil:

``` text
5
```

Nilai variabel `a` berubah dari 10 menjadi 5.

### 2. Operator Aritmatika

  Operator   Fungsi                                  Contoh
  ---------- --------------------------------------- --------------
  `+`        Penjumlahan                             `a = a + 5`
  `-`        Pengurangan                             `a = a - 5`
  `*`        Perkalian                               `a = a * 5`
  `/`        Pembagian                               `a = a / 5`
  `%`        Sisa pembagian (modulus)                `a = a % 5`
  `**`       Perpangkatan di Python dan JavaScript   `a = a ** 2`

### 3. Compound Assignment

Operator penugasan gabungan adalah cara singkat untuk mengubah nilai
variabel.

  Penulisan biasa   Penulisan singkat
  ----------------- -------------------
  `a = a + 5`       `a += 5`
  `a = a - 5`       `a -= 5`
  `a = a * 5`       `a *= 5`
  `a = a / 5`       `a /= 5`
  `a = a % 5`       `a %= 5`
  `a = a ** 2`      `a **= 2`

**Catatan:** Operator `**` tersedia di Python dan JavaScript, tetapi
bukan operator bawaan C++. Dalam C++, perpangkatan dapat dilakukan
menggunakan fungsi `pow()` dari pustaka `<cmath>`.

### 4. Increment dan Decrement

**Increment** menambah nilai variabel. Dalam contoh berikut, `umur`
bertambah satu.

``` python
umur = 21
umur += 1

print(umur)
```

Hasil:

``` text
22
```

**Decrement** mengurangi nilai variabel. Dalam contoh berikut, `tahun`
berkurang satu.

``` python
tahun = 2027
tahun -= 1

print(tahun)
```

Hasil:

``` text
2026
```

## 📂 Struktur Repository

``` text
mengubah-nilai-variabel/
│
├── README.md
├── mengubah-nilai-variabel.cpp
├── mengubah-nilai-variabel.js
├── mengubah-nilai-variabel.py
│
└── assets/
    └── preview.png
```

  File                            Keterangan
  ------------------------------- ---------------------------------------
  `mengubah-nilai-variabel.cpp`   Contoh program menggunakan C++
  `mengubah-nilai-variabel.js`    Contoh program menggunakan JavaScript
  `mengubah-nilai-variabel.py`    Contoh program menggunakan Python
  `README.md`                     Dokumentasi dan panduan pembelajaran
  `assets/preview.png`            Gambar ilustrasi repository

## 💻 Cara Menjalankan Program

Pilih bahasa pemrograman yang ingin dipelajari.

### A. C++

**Persyaratan:** Compiler C++ seperti GCC atau MinGW.

Kompilasi program:

``` bash
g++ mengubah-nilai-variabel.cpp -o program
```

Jalankan di Linux:

``` bash
./program
```

Jalankan di Windows:

``` powershell
.\program.exe
```

### B. JavaScript

**Persyaratan:** Node.js.

Jalankan perintah:

``` bash
node mengubah-nilai-variabel.js
```

### C. Python

**Persyaratan:** Python 3.

Jalankan perintah:

``` bash
python mengubah-nilai-variabel.py
```

Pada beberapa sistem Linux, gunakan:

``` bash
python3 mengubah-nilai-variabel.py
```

## 🧠 Perbedaan Ketiga Bahasa Pemrograman

  -----------------------------------------------------------------------
  Aspek             C++               JavaScript        Python
  ----------------- ----------------- ----------------- -----------------
  Deklarasi         `int`, `float`,   `let`, `const`,   Langsung
  variabel          dan tipe lainnya  atau `var`        memberikan nilai

  Penjumlahan       `+=`              `+=`              `+=`
  gabungan                                              

  Pengurangan       `-=`              `-=`              `-=`
  gabungan                                              

  Perkalian         `*=`              `*=`              `*=`
  gabungan                                              

  Pembagian         `/=`              `/=`              `/=`
  gabungan                                              

  Modulus gabungan  `%=`              `%=`              `%=`

  Perpangkatan      Tidak tersedia    `**=`             `**=`
  gabungan          langsung                            
  -----------------------------------------------------------------------

## 📝 Latihan Mandiri

Cobalah latihan berikut untuk menguji pemahaman:

1.  Buat variabel dengan nilai awal 10.
2.  Tambahkan nilainya sebanyak 5.
3.  Kurangi nilainya sebanyak 3.
4.  Kalikan nilainya dengan 2.
5.  Bagikan nilainya dengan 4.
6.  Hitung sisa pembagian dengan 3.
7.  Buat operasi perpangkatan.
8.  Praktikkan operasi yang mendukung dua cara penulisan: cara biasa dan
    compound assignment.

Kerjakan latihan menggunakan ketiga bahasa pemrograman yang tersedia.

## ⚠️ Catatan terhadap Source Code

Dokumentasi ini menjelaskan konsep materi, sedangkan beberapa bagian
source code yang disertakan masih dapat diperbaiki:

-   Pada file JavaScript, kedua baris output menggunakan variabel
    `tahun`. Baris output pertama kemungkinan dimaksudkan untuk
    menampilkan `umur`.
-   Pada file Python, bagian yang diberi komentar `Perkalian`
    menggunakan operator pembagian (`/`) pada contoh pertama.
-   File C++ berisi penjelasan operator melalui komentar serta contoh
    increment dan decrement. Contoh eksekusi seluruh operator belum
    ditampilkan seperti pada file Python.

Catatan tersebut dipertahankan agar pembaca dapat membedakan penjelasan
konsep dengan implementasi aktual dalam file sumber.

## 🌱 Mengapa Materi Ini Penting?

Memahami perubahan nilai variabel merupakan salah satu fondasi penting
dalam pemrograman. Konsep ini akan sering digunakan ketika mempelajari:

-   Algoritma dan logika pemrograman.
-   Pengolahan data.
-   Perulangan (*looping*).
-   Percabangan (*conditional statement*).
-   Pembuatan aplikasi.
-   Pengembangan perangkat lunak.

Mulailah dari konsep sederhana, pahami prosesnya, kemudian kembangkan
kemampuan melalui latihan.

## 🤝 Kontribusi

Repository ini dibuat sebagai media pembelajaran. Saran, masukan,
koreksi, dan pengembangan materi sangat terbuka.

Jika menemukan kesalahan atau memiliki ide pengembangan, silakan buat
*Issue* atau *Pull Request*.

## 📄 Lisensi

Materi ini disediakan untuk tujuan pembelajaran. Ketentuan penggunaan
dan distribusi dapat disesuaikan dengan lisensi yang ditambahkan pada
repository.

------------------------------------------------------------------------

```{=html}
<p align="center">
```
`<b>`{=html}Belajar • Memahami • Mempraktikkan •
Mengembangkan`</b>`{=html} `<br>`{=html} `<i>`{=html}One concept at a
time, one step closer to becoming a programmer.`</i>`{=html}
```{=html}
</p>
```
