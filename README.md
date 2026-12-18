📘 Mengubah Nilai Variabel

Pembelajaran Algoritma dan Pemrograman Menggunakan C++, JavaScript, dan Python

"C++" (https://img.shields.io/badge/C%2B%2B-Programming-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
"JavaScript" (https://img.shields.io/badge/JavaScript-Programming-F7DF1E?style=for-the-badge&logo=javascript&logoColor=black)
"Python" (https://img.shields.io/badge/Python-Programming-3776AB?style=for-the-badge&logo=python&logoColor=white)
"Topic" (https://img.shields.io/badge/Topic-Algoritma%20Dasar-blue?style=for-the-badge)

---

👋 Tentang Repository

Repository ini berisi materi pembelajaran dasar algoritma dan pemrograman dengan topik Mengubah Nilai Variabel (Assignment dan Operator Aritmatika).

Materi disajikan menggunakan tiga bahasa pemrograman, yaitu:

- C++
- JavaScript
- Python

Repository ini dibuat untuk membantu pemula memahami bagaimana sebuah variabel dapat diberikan nilai baru, ditambah, dikurangi, dikalikan, dibagi, serta diubah menggunakan berbagai operator aritmatika.

Setiap bahasa pemrograman memiliki aturan penulisan tersendiri, tetapi konsep dasar yang dipelajari tetap sama.

🎯 Tujuan Pembelajaran

Setelah mempelajari materi ini, diharapkan pembaca mampu:

- Memahami pengertian variabel dan assignment.
- Mengetahui cara mengubah nilai variabel.
- Memahami penggunaan operator aritmatika.
- Mengenal compound assignment.
- Memahami increment dan decrement.
- Membandingkan implementasi konsep dalam C++, JavaScript, dan Python.
- Membuat program sederhana secara mandiri.

📚 Materi Pembelajaran

1. Assignment (Penugasan)

Assignment adalah proses memberikan nilai kepada sebuah variabel atau mengganti nilai yang sebelumnya sudah tersimpan.

Contoh menggunakan Python:

a = 10
a = 5

print(a)

Output:

5

Variabel "a" awalnya memiliki nilai 10, kemudian nilainya diubah menjadi 5.

2. Operator Aritmatika

Operator aritmatika digunakan untuk melakukan operasi matematika terhadap nilai variabel.

Operator| Fungsi| Contoh
"+"| Penjumlahan| "a = a + 5"
"-"| Pengurangan| "a = a - 5"
"*"| Perkalian| "a = a * 5"
"/"| Pembagian| "a = a / 5"
"%"| Sisa pembagian| "a = a % 5"
"**"| Perpangkatan| "a = a ** 2"

3. Compound Assignment

Compound assignment merupakan penulisan singkat untuk mengubah nilai variabel menggunakan operator tertentu.

Cara Biasa| Cara Singkat
"a = a + 5"| "a += 5"
"a = a - 5"| "a -= 5"
"a = a * 5"| "a *= 5"
"a = a / 5"| "a /= 5"
"a = a % 5"| "a %= 5"
"a = a ** 2"| "a **= 2"

Catatan: Operator perpangkatan "**" tersedia di Python dan JavaScript, tetapi bukan operator bawaan C++. Dalam C++, perpangkatan dapat dilakukan menggunakan fungsi "pow()" dari pustaka "<cmath>".

4. Increment

Increment merupakan proses menambah nilai variabel.

Contoh:

umur = 21
umur += 1

print(umur)

Output:

22

Nilai variabel "umur" bertambah satu dari 21 menjadi 22.

5. Decrement

Decrement merupakan proses mengurangi nilai variabel.

Contoh:

tahun = 2027
tahun -= 1

print(tahun)

Output:

2026

Nilai variabel "tahun" berkurang satu dari 2027 menjadi 2026.

---

💻 Bahasa Pemrograman yang Digunakan

C++

C++ merupakan bahasa pemrograman yang banyak digunakan untuk mempelajari algoritma, struktur data, dan pemrograman tingkat lanjut.

"C++" (https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)

JavaScript

JavaScript merupakan bahasa pemrograman yang banyak digunakan dalam pengembangan website dan aplikasi interaktif.

"JavaScript" (https://img.shields.io/badge/JavaScript-F7DF1E?style=flat-square&logo=javascript&logoColor=black)

Python

Python merupakan bahasa pemrograman dengan sintaks sederhana sehingga cocok digunakan untuk mempelajari dasar-dasar pemrograman.

"Python" (https://img.shields.io/badge/Python-3776AB?style=flat-square&logo=python&logoColor=white)

---

📂 Struktur Repository

Mengubah-Nilai-Variabel/
│
├── README.md
│
├── mengubah-nilai-variabel.cpp
│
├── mengubah-nilai-variabel.js
│
├── mengubah-nilai-variabel.py
│
└── assets/
    └── preview.png

Keterangan File

Nama File| Deskripsi
"README.md"| Dokumentasi repository
"mengubah-nilai-variabel.cpp"| Source code C++
"mengubah-nilai-variabel.js"| Source code JavaScript
"mengubah-nilai-variabel.py"| Source code Python
"assets/preview.png"| Gambar ilustrasi repository

---

⚙️ Cara Menjalankan Program

Pilih bahasa pemrograman yang ingin dijalankan.

1. Menjalankan C++

Persyaratan: GCC atau compiler C++ lainnya.

Kompilasi program:

g++ mengubah-nilai-variabel.cpp -o program

Jalankan di Linux:

./program

Jalankan di Windows:

.\program.exe

2. Menjalankan JavaScript

Persyaratan: Node.js.

Jalankan perintah:

node mengubah-nilai-variabel.js

3. Menjalankan Python

Persyaratan: Python 3.

Jalankan perintah:

python mengubah-nilai-variabel.py

Jika menggunakan Linux:

python3 mengubah-nilai-variabel.py

---

🧠 Perbandingan Ketiga Bahasa

Konsep| C++| JavaScript| Python
Deklarasi variabel| "int", "float"| "let", "const", "var"| Langsung memberikan nilai
Penjumlahan| "+="| "+="| "+="
Pengurangan| "-="| "-="| "-="
Perkalian| "*="| "*="| "*="
Pembagian| "/="| "/="| "/="
Modulus| "%="| "%="| "%="
Perpangkatan| "pow()"| "**"| "**"

---

📝 Latihan Mandiri

Untuk menguji pemahaman, cobalah menyelesaikan latihan berikut:

1. Buat variabel dengan nilai awal 10.
2. Tambahkan nilai variabel sebanyak 5.
3. Kurangi nilai variabel sebanyak 3.
4. Kalikan nilai variabel dengan 2.
5. Bagikan nilai variabel dengan 4.
6. Hitung sisa pembagian dengan 3.
7. Buat operasi perpangkatan.
8. Praktikkan setiap operasi menggunakan dua cara penulisan jika didukung oleh bahasa yang digunakan.

Tantangan: Kerjakan semua latihan menggunakan C++, JavaScript, dan Python.

---

⚠️ Catatan Source Code

Beberapa bagian dari file program yang disertakan masih memiliki ketidaksesuaian yang dapat dijadikan bahan evaluasi pembelajaran:

- JavaScript: Kedua baris output menggunakan variabel "tahun". Baris output pertama kemungkinan dimaksudkan untuk menampilkan variabel "umur".
- Python: Contoh pertama pada bagian perkalian menggunakan operator "/", bukan "*".
- C++: Penjelasan operator aritmatika tersedia melalui komentar, sedangkan contoh program yang dieksekusi berfokus pada increment dan decrement.

Catatan ini disertakan agar pembaca dapat memahami perbedaan antara penjelasan materi dan implementasi aktual dalam source code.

---

🌱 Manfaat Mempelajari Materi Ini

Memahami perubahan nilai variabel merupakan salah satu fondasi penting dalam pemrograman.

Materi ini akan menjadi dasar untuk mempelajari konsep berikutnya, seperti:

- Algoritma dan logika pemrograman.
- Percabangan (conditional statement).
- Perulangan (looping).
- Pengolahan data.
- Struktur data.
- Pengembangan aplikasi.

---

🤝 Kontribusi

Repository ini dibuat sebagai media pembelajaran dasar pemrograman.

Saran, masukan, koreksi, dan pengembangan materi sangat terbuka.

Jika menemukan kesalahan atau memiliki ide pengembangan, silakan membuat Issue atau Pull Request melalui GitHub.

---

📄 Lisensi

Materi ini ditujukan untuk keperluan pembelajaran dan pengembangan pengetahuan di bidang algoritma dan pemrograman.

---

⭐ Penutup

Terima kasih telah mengunjungi repository ini!

Semoga materi sederhana ini dapat membantu memahami dasar-dasar pemrograman dan menjadi langkah awal untuk mempelajari konsep yang lebih kompleks.

Belajar dari dasar. Pahami logikanya. Praktikkan kodenya. Terus berkembang.

---

Happy Coding! 💻🚀
