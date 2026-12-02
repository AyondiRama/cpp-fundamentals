<<<<<<< HEAD
# Belajar C++

Kumpulan latihan dasar C++ (dan sedikit C) yang saya tulis selama belajar. Isinya program-program kecil per topik, jadi tidak ada struktur project yang rumit.

## Struktur

| Folder | Isi |
|---|---|
| `01-dasar/` | Hello world, output, variabel, printf |
| `02-operator/` | Operator aritmatika dan gerbang logika |
| `03-percabangan/` | `if`, `else if`, kalkulator, cek umur, rata-rata nilai |
| `04-switch-case/` | Menu dan kalkulator dengan `switch case` |
| `05-perulangan/` | `for`, pola segitiga, rata-rata nilai dengan array |
| `06-array/` | Array dan matrix |
| `07-string-dan-input/` | String, biodata, input pengguna |
| `08-pointer/` | Pointer dasar |
| `09-perlu-diperbaiki/` | Latihan yang belum selesai atau masih error saat dikompilasi |
| `projects/` | Program yang lebih besar (game balapan, CRUD, dll.) |
| `bahasa-c/` | Latihan dalam bahasa C |

## Cara kompilasi

```
g++ 01-dasar/perkenalan_diri.cpp -o perkenalan_diri
./perkenalan_diri
```

Di Windows (CMD/PowerShell), jalankan dengan `perkenalan_diri.exe`.

## Catatan

- Beberapa program memakai `conio.h` (dan `gotoxy` di game balapan) yang hanya tersedia di Windows (Dev-C++ / MinGW). Di Linux atau macOS file tersebut perlu disesuaikan.
- Folder `09-perlu-diperbaiki/` sengaja dipisah: isinya latihan yang belum rampung dan masih bisa dilanjutkan.
- File hasil kompilasi (`.exe`, `.o`) tidak ikut di-upload (lihat `.gitignore`).

## Sumber belajar

Sebagian besar latihan dibuat mengikuti tutorial dan materi pertemuan kuliah/kursus. Tambahkan sumber tutorial yang dipakai di sini.
=======
# cpp-fundamentals
C++ fundamentals practice: variables, control flow, loops, arrays, pointers, and small console projects
>>>>>>> 16476ebc0e9a55fbdedc20e6658acaef8efe945f
