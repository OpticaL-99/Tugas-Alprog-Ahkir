# Perpustakaan Digital (Bahasa C)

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

## Contoh Tampilan

```
========== DAFTAR BUKU ==========

Kategori Ilmiah :
   1) Biologi Dasar             (stok: 2)
   2) Book of Physics           (stok: 2)
   3) Science                   (stok: 3)

Kategori Komik :
   4) Doraemon Vol 1            (stok: 2)
   5) Naruto Vol 1              (stok: 3)

Kategori Novel :
   6) Bumi Manusia              (stok: 1)
   7) Dilan 1990                (stok: 2)
   8) Laskar Pelangi            (stok: 4)

Kategori Sejarah :
   9) Sejarah Indonesia         (stok: 2)
=================================

Masukkan nomor buku yang ingin dipinjam: 7
Berapa hari ingin meminjam (1-14 hari)? 5

Berhasil! Buku "Dilan 1990" dipinjam selama 5 hari.
```

## Pilihan Versi Kode

Semua versi memiliki fitur dan tampilan yang sama.

| File | Ciri | Cocok untuk |
|---|---|---|
| `perpustakaan.c` | Memakai `struct` dan `string.h`. | Memahami alur dasar dengan data yang terstruktur. |
| `perpustakaan_simpel.c` | Hanya `stdio.h`, tanpa `struct`. Memiliki bubble sort dan fungsi sequential search (`cariBuku`). | Tugas yang mensyaratkan sort dan sequential search. |
| `perpustakaan_ringkas_A.c` | Versi singkat dengan bubble sort. Urutan data buku bebas. | Presentasi (direkomendasikan). |
| `perpustakaan_ringkas_B.c` | Versi paling singkat tanpa sorting. Data buku harus sudah berurutan per kategori dan A-Z. | Penjelasan singkat tanpa syarat algoritma. |

## Cara Menjalankan

Pastikan compiler C (misalnya GCC) sudah terpasang, lalu:

```bash
gcc perpustakaan_ringkas_A.c -o perpustakaan
./perpustakaan
```

Di Windows, jalankan dengan `perpustakaan.exe`.

## Cara Mengubah Daftar Buku

### Versi `perpustakaan_simpel.c`, `perpustakaan_ringkas_A.c`, dan `perpustakaan_ringkas_B.c`

Edit tiga array data di bagian atas file. Urutan isi ketiganya harus sama, yaitu elemen ke-1 dari tiap array menjelaskan buku yang sama.

```c
char namaKategori[][8] = {"Ilmiah", "Komik", "Novel", "Sejarah"};
char judul[][20]       = {"Science", "Book of Physics", ...};
int  kategori[]        = {0, 0, ...};   /* kode kategori: 0 = Ilmiah, 1 = Komik, ... */
int  stok[]            = {3, 2, ...};
```

Hal yang perlu diperhatikan:

- Kode kategori adalah urutan nama di `namaKategori` (dimulai dari 0). Urutan tampil kategori mengikuti urutan nama tersebut.
- Jika ada judul lebih dari 19 huruf, perbesar angka `20` pada `judul[][20]`.
- Jika jumlah buku berubah, sesuaikan nilai `jumlahBuku` (dan ukuran `urutan[]` di versi A).
- Di versi B, data harus ditulis sudah berurutan per kategori dan A-Z di dalam kategori.

### Versi `perpustakaan.c`

Edit fungsi `isiDataBuku()` dengan format:

```c
tambahBuku("Kategori", "Judul Buku", stok);
```

Urutan penulisan bebas karena program akan mengurutkannya sendiri.

## Konsep yang Dipakai

- **Array** untuk menyimpan data buku dan data peminjaman.
- **Bubble sort** untuk mengurutkan buku berdasarkan kategori, lalu judul.
- **Sequential search** untuk mencari buku berdasarkan nomor (di `perpustakaan.c` dan `perpustakaan_simpel.c`).
- **Fungsi** untuk memisahkan tiap fitur: menampilkan daftar, meminjam, melihat pinjaman, dan mengembalikan buku.
- **Perulangan dan percabangan** (`do-while`, `for`, `if`, `switch`) untuk menu dan validasi.

## Ide Pengembangan

- Menghitung denda keterlambatan.
- Mencari buku berdasarkan kata kunci judul.
- Menyimpan data ke file agar riwayat tidak hilang saat program ditutup.
- Login dan riwayat peminjaman per pengguna.
