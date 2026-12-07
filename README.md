# Library Digital ( in a C-based terminal )

- Nama : Raja Maulana
- Kelas : 1A — S1 Mekatronika dan Kecerdasan Buatan (MKB), Universitas Pendidikan Indonesia (UPI) Kampus Purwakarta
- Mata Kuliah : Algoritma dan Pemrograman

Program perpustakaan digital berbasis terminal yang ditulis dalam bahasa C dengan konsep dasar saja: **array**, **sequential search**, dan **sorting**. Pengguna dapat melihat daftar buku per kategori, meminjam buku dengan memasukkan nomornya, menentukan lama peminjaman, dan mengembalikan buku.

## Fitur

- **Daftar buku per kategori.** Buku dikelompokkan berdasarkan kategori (Ilmiah, Komik, Novel, dst.), lalu diurutkan A-Z berdasarkan judul di dalam tiap kategori.
- **Nomor buku unik.** Setiap buku memiliki nomor yang berlanjut antar kategori (1, 2, 3, ... dst.), jadi pengguna cukup mengetik nomor tanpa menulis ulang judul.
- **Peminjaman buku.** Daftar buku otomatis tampil saat memilih menu pinjam. Setelah memilih nomor, pengguna ditanya berapa hari ingin meminjam.
- **Validasi input.**
  - Nomor buku yang tidak ada akan ditolak dengan pesan *"buku dengan nomor tersebut tidak ada di perpustakaan"*.
  - Lama pinjam hanya boleh 1-14 hari, dan akan ditanya ulang jika tidak valid.
  - Input huruf atau spasi berlebih tidak membuat program error.
- **Stok buku.** Stok berkurang saat dipinjam dan bertambah saat dikembalikan. Buku dengan stok habis tidak bisa dipinjam.
- **Batas peminjaman.** Maksimal 10 buku dapat dipinjam sekaligus.
- **Daftar pinjaman.** Pengguna dapat melihat buku apa saja yang sedang dipinjam beserta lama pinjamnya.
- **Pengembalian buku.** Buku dikembalikan dengan memilih nomor urut dari daftar pinjaman.

## Menu

```
===== PERPUSTAKAAN DIGITAL =====
1. Pinjam buku
2. Lihat buku yang dipinjam
3. Kembalikan buku
0. Keluar
Pilih menu:
```

## Konsep yang Dipakai

- **Array** untuk menyimpan data buku dan data peminjaman.
- **Bubble sort** untuk mengurutkan buku berdasarkan kategori, lalu judul.
- **Sequential search** untuk mencari buku berdasarkan nomor (di `perpustakaan.c` dan `perpustakaan_simpel.c`).
- **Fungsi** untuk memisahkan tiap fitur: menampilkan daftar, meminjam, melihat pinjaman, dan mengembalikan buku.
- **Perulangan dan percabangan** (`do-while`, `for`, `if`, `switch`) untuk menu dan validasi.

## Ide yang Bisa Dikembangkan

- Menghitung denda keterlambatan.
- Mencari buku berdasarkan kata kunci judul.
- Menyimpan data ke file agar riwayat tidak hilang saat program ditutup.
- Login dan riwayat peminjaman per pengguna.

## Link Penjelasan
$link
