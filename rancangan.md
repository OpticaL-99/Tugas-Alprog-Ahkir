# Rancangan Program

## 1. Gambaran Umum

Program berjalan dalam satu perulangan menu. Pengguna memilih salah satu dari tiga aksi (pinjam, lihat pinjaman, kembalikan) atau keluar. Data buku dan data peminjaman disimpan dalam array.

## 2. Struktur Data

Versi yang dijadikan acuan adalah `perpustakaan_ringkas_A.c`. Data disimpan dalam array paralel, artinya elemen dengan indeks yang sama di tiap array menjelaskan buku yang sama.

| Array / Variabel | Tipe | Fungsi |
|---|---|---|
| `namaKategori[][8]` | teks | Nama kategori: Ilmiah, Komik, Novel, Sejarah |
| `judul[][20]` | teks | Judul tiap buku |
| `kategori[]` | angka | Kode kategori tiap buku (indeks di `namaKategori`) |
| `stok[]` | angka | Jumlah stok tiap buku |
| `urutan[]` | angka | Urutan tampil buku setelah diurutkan |
| `pinjamIndeks[]` | angka | Buku yang sedang dipinjam (posisi di array data) |
| `pinjamHari[]` | angka | Lama pinjam tiap buku, dalam hari |
| `jumlahBuku` | angka | Banyaknya buku |
| `jumlahPinjam` | angka | Banyaknya buku yang sedang dipinjam |

Yang diurutkan adalah array `urutan[]`, bukan teks judulnya. Dengan begitu, sorting cukup menukar angka dan tidak perlu menyalin teks.

## 3. Daftar Fungsi

| Fungsi | Tugas |
|---|---|
| `bacaAngka()` | Membaca angka dari pengguna. Jika yang diketik bukan angka, hasilnya -1. Sisa input dibuang. |
| `bandingTeks()` | Membandingkan dua teks huruf demi huruf. |
| `urutkanBuku()` | Bubble sort: kategori dulu, lalu judul A-Z. |
| `tampilDaftar()` | Menampilkan daftar buku per kategori dengan nomor dan stok. |
| `pinjamBuku()` | Alur peminjaman: tampil daftar, pilih nomor, validasi, tanya hari, catat. |
| `tampilPinjaman()` | Menampilkan buku yang sedang dipinjam. |
| `kembalikanBuku()` | Mengembalikan buku dan menambah stok. |
| `main()` | Menjalankan perulangan menu. |

## 4. Alur Program

### Alur Menu Utama

```
Mulai
  |
Urutkan buku
  |
  v
Tampilkan menu <---------------------------+
  |                                        |
Baca pilihan                               |
  |-- 1 --> Pinjam buku -------------------+
  |-- 2 --> Lihat pinjaman ----------------+
  |-- 3 --> Kembalikan buku ---------------+
  |-- lainnya --> "Menu tidak tersedia" ---+
  |-- 0 --> Selesai
```

### Alur Pinjam Buku

```
Pinjaman sudah 10?  -- ya --> "Batas peminjaman tercapai" --> kembali ke menu
  | tidak
Tampilkan daftar buku
  |
Minta nomor buku
  |
Nomor valid?        -- tidak --> "buku dengan nomor tersebut tidak ada" --> kembali ke menu
  | ya
Stok > 0?           -- tidak --> "sedang habis dipinjam" --> kembali ke menu
  | ya
Tanya lama pinjam (1-14), ulangi sampai valid
  |
Kurangi stok, catat peminjaman, tampilkan pesan berhasil
```

### Alur Kembalikan Buku

```
Tampilkan daftar pinjaman
  |
Kosong? -- ya --> kembali ke menu
  | tidak
Minta nomor urut pinjaman (0 = batal)
  |
Nomor valid? -- tidak --> "Dibatalkan"
  | ya
Tambah stok, geser array pinjaman, kurangi jumlahPinjam
```

## 5. Algoritma Sorting

Bubble sort pada `urutan[]` dengan aturan pembanding:

1. Bandingkan kode kategori kedua buku.
2. Jika kategori sama, bandingkan judul dengan `bandingTeks()`.
3. Jika urutannya terbalik, tukar kedua isi `urutan[]`.

Nomor yang tampil untuk pengguna adalah posisi di `urutan[]` ditambah 1, sehingga nomor berlanjut antar kategori (1, 2, 3, ...).

## 6. Rancangan Tampilan

Menu:

```
===== PERPUSTAKAAN DIGITAL =====
1. Pinjam buku
2. Lihat buku yang dipinjam
3. Kembalikan buku
0. Keluar
Pilih menu:
```

Daftar buku:

```
Kategori Ilmiah :
   1) Biologi Dasar             (stok: 2)
   2) Book of Physics           (stok: 2)
```

## 7. Pilihan Versi Kode

| File | Perbedaan |
|---|---|
| `perpustakaan.c` | Memakai `struct` dan `string.h`. |
| `perpustakaan_simpel.c` | Hanya `stdio.h`, ada fungsi `cariBuku()` (sequential search). |
| `perpustakaan_ringkas_A.c` | Singkat, ada bubble sort. |
| `perpustakaan_ringkas_B.c` | Paling singkat, tanpa sorting (data harus sudah berurutan). |

## 8. Catatan Rancangan

- Sequential search hanya ada di `perpustakaan.c` dan `perpustakaan_simpel.c`. Di versi ringkas, nomor yang diketik pengguna langsung dipakai sebagai posisi di array.
- `pinjamIndeks[]` menyimpan posisi buku di array data, bukan nomor yang tampil di daftar.
