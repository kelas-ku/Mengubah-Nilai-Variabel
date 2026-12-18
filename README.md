
# 📘 Mengubah Nilai Variabel

**Pembelajaran Algoritma dan Pemrograman Menggunakan C++, JavaScript, dan Python**

![Programming Preview](assets/preview.png)

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![JavaScript](https://img.shields.io/badge/JavaScript-F7DF1E?style=flat-square&logo=javascript&logoColor=black)
![Python](https://img.shields.io/badge/Python-3776AB?style=flat-square&logo=python&logoColor=white)
![Algoritma](https://img.shields.io/badge/Algoritma-Dasar-blue?style=flat-square)

---

## 👋 Tentang Repository

Repository ini merupakan media pembelajaran dasar algoritma dan pemrograman dengan materi **Mengubah Nilai Variabel (Assignment dan Operator Aritmatika)**.

Materi ini menggunakan tiga bahasa pemrograman:

- C++
- JavaScript
- Python

Tujuan utamanya adalah membantu pemula memahami bagaimana nilai suatu variabel dapat diubah menggunakan berbagai operator dalam pemrograman.

## 🎯 Tujuan Pembelajaran

Setelah mempelajari materi ini, pembaca diharapkan mampu:

- Memahami konsep variabel dan assignment.
- Mengubah nilai variabel.
- Menggunakan operator aritmatika.
- Memahami compound assignment.
- Memahami increment dan decrement.
- Membandingkan konsep pemrograman dalam tiga bahasa.
- Menjalankan program sederhana secara mandiri.

---

## 📚 Materi Pembelajaran

### 1. Assignment (Penugasan)

Assignment adalah proses memberikan nilai kepada variabel atau mengganti nilai yang sudah tersimpan.

Contoh Python:

```python
a = 10
a = 5

print(a)
```

Output:

```text
5
```

Nilai variabel `a` berubah dari 10 menjadi 5.

### 2. Operator Aritmatika

| Operator | Fungsi | Contoh |
|:---:|---|---|
| `+` | Penjumlahan | `a = a + 5` |
| `-` | Pengurangan | `a = a - 5` |
| `*` | Perkalian | `a = a * 5` |
| `/` | Pembagian | `a = a / 5` |
| `%` | Sisa pembagian | `a = a % 5` |
| `**` | Perpangkatan | `a = a ** 2` |

### 3. Compound Assignment

Compound assignment merupakan cara singkat untuk mengubah nilai variabel.

| Cara Biasa | Cara Singkat |
|---|---|
| `a = a + 5` | `a += 5` |
| `a = a - 5` | `a -= 5` |
| `a = a * 5` | `a *= 5` |
| `a = a / 5` | `a /= 5` |
| `a = a % 5` | `a %= 5` |
| `a = a ** 2` | `a **= 2` |

**Catatan:** Operator `**` tersedia dalam Python dan JavaScript. C++ menggunakan fungsi `pow()` dari pustaka `<cmath>` untuk perpangkatan.

### 4. Increment

Increment adalah proses menambah nilai variabel.

```python
umur = 21
umur += 1

print(umur)
```

Output:

```text
22
```

### 5. Decrement

Decrement adalah proses mengurangi nilai variabel.

```python
tahun = 2027
tahun -= 1

print(tahun)
```

Output:

```text
2026
```

---

## 💻 Bahasa Pemrograman

### C++

Digunakan untuk mempelajari algoritma dan pemrograman dengan tipe data yang dideklarasikan secara eksplisit.

### JavaScript

Digunakan untuk mempelajari konsep variabel dan operasi dalam pengembangan aplikasi serta website.

### Python

Digunakan untuk mempelajari dasar pemrograman dengan sintaks yang sederhana dan mudah dibaca.

---

## 📂 Struktur Repository

```text
Mengubah-Nilai-Variabel/
│
├── README.md
├── mengubah-nilai-variabel.cpp
├── mengubah-nilai-variabel.js
├── mengubah-nilai-variabel.py
│
└── assets/
    └── preview.png
```

| File | Keterangan |
|---|---|
| `README.md` | Dokumentasi repository |
| `mengubah-nilai-variabel.cpp` | Source code C++ |
| `mengubah-nilai-variabel.js` | Source code JavaScript |
| `mengubah-nilai-variabel.py` | Source code Python |
| `assets/preview.png` | Gambar ilustrasi |

---

## ⚙️ Cara Menjalankan Program

### 1. C++

Persyaratan: GCC atau compiler C++ lainnya.

Kompilasi:

```bash
g++ mengubah-nilai-variabel.cpp -o program
```

Linux:

```bash
./program
```

Windows:

```powershell
.\program.exe
```

### 2. JavaScript

Persyaratan: Node.js.

```bash
node mengubah-nilai-variabel.js
```

### 3. Python

Persyaratan: Python 3.

```bash
python mengubah-nilai-variabel.py
```

Linux:

```bash
python3 mengubah-nilai-variabel.py
```

---

## 🧠 Perbandingan Bahasa Pemrograman

| Konsep | C++ | JavaScript | Python |
|---|---|---|---|
| Deklarasi variabel | `int`, `float` | `let`, `const`, `var` | Langsung memberikan nilai |
| Penjumlahan | `+=` | `+=` | `+=` |
| Pengurangan | `-=` | `-=` | `-=` |
| Perkalian | `*=` | `*=` | `*=` |
| Pembagian | `/=` | `/=` | `/=` |
| Modulus | `%=` | `%=` | `%=` |
| Perpangkatan | `pow()` | `**` | `**` |

---

## 📝 Latihan Mandiri

Cobalah menyelesaikan latihan berikut:

1. Buat variabel dengan nilai awal 10.
2. Tambahkan nilainya sebanyak 5.
3. Kurangi nilainya sebanyak 3.
4. Kalikan nilainya dengan 2.
5. Bagikan nilainya dengan 4.
6. Hitung sisa pembagian dengan 3.
7. Buat operasi perpangkatan.
8. Praktikkan setiap operasi menggunakan dua cara penulisan jika didukung.

**Tantangan:** Kerjakan semua latihan menggunakan C++, JavaScript, dan Python.

---

## ⚠️ Catatan Source Code

Beberapa bagian dari source code yang disertakan masih memiliki ketidaksesuaian:

- **JavaScript:** Kedua baris output menggunakan variabel `tahun`. Baris pertama kemungkinan dimaksudkan untuk menampilkan `umur`.
- **Python:** Contoh pertama pada bagian perkalian menggunakan operator `/`, bukan `*`.
- **C++:** Penjelasan operator aritmatika terdapat pada komentar, sedangkan contoh program yang dieksekusi berfokus pada increment dan decrement.

Catatan ini dibuat agar pembaca dapat membedakan penjelasan konsep dengan implementasi aktual dalam source code.

---

## 🌱 Manfaat Pembelajaran

Materi ini merupakan dasar untuk mempelajari:

- Algoritma dan logika pemrograman.
- Percabangan (Conditional).
- Perulangan (Looping).
- Pengolahan data.
- Struktur data.
- Pengembangan aplikasi.

---

## 🤝 Kontribusi

Repository ini terbuka untuk saran, masukan, koreksi, dan pengembangan materi.

Jika menemukan kesalahan atau memiliki ide pengembangan, silakan membuat Issue atau Pull Request melalui GitHub.

---

## 📄 Lisensi

Materi ini ditujukan untuk keperluan pembelajaran dan pengembangan pengetahuan di bidang algoritma dan pemrograman.

---

## ⭐ Penutup

Terima kasih telah mengunjungi repository ini!

Semoga materi sederhana ini membantu memahami dasar-dasar pemrograman dan menjadi langkah awal untuk mempelajari konsep yang lebih kompleks.

**Belajar dari dasar. Pahami logikanya. Praktikkan kodenya. Terus berkembang.**

**Happy Coding! 💻🚀**
